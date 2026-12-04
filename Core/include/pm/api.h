#pragma once

#define PM_API extern "C" __declspec(dllexport)

PM_API int pm_version();
