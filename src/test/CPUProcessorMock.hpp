#pragma once
#include <ImageProcessing/CPU/CPUModeExecutor.hpp>
#include <gmock/gmock.h>

class CPUProcessorMock : public CPUModeExecutor {
public:
	using CPUModeExecutor::CPUModeExecutor;
	MOCK_METHOD(cv::Mat, process, (float intensity, InterpolationMethod method), (override));
};
