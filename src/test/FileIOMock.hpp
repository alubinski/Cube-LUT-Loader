#pragma once
#include <CubeLUTMock.hpp>
#include <FileIO/FileIO.hpp>
#include <gmock/gmock.h>
#include <system_error>

class FileIOMock : public FileIO {
public:
	using FileIO::FileIO;
	using FileIO::loadImg;
	using FileIO::loadLut;

public:
	MOCK_METHOD(cv::Mat, readImage, (const std::string&), (const, override));
	MOCK_METHOD(bool, writeImage, (const std::string&, cv::Mat), (const, override));
	MOCK_METHOD(bool, fileExists, (std::error_code & ec), (const, override));

	void setCube(std::unique_ptr<BasicCubeLUTMock>&& newCube) { cube = std::move(newCube); }

	void setAlpha(cv::Mat1b alphaImg) { alphaChannel = alphaImg; }
};
