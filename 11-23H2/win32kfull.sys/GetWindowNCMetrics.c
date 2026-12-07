/*
 * XREFs of GetWindowNCMetrics
 * Callers:
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetDPIMetrics
 *     GetDPIServerInfo
 *     GetResizeBorderWidthForDpi
 *     GetScaledLogFontForDpi
 *     GetWindowFrameMetricForDpi
 *     GreExtGetObjectW
 */

_BOOL8 __fastcall GetWindowNCMetrics(_DWORD *a1)
{
  UINT DpiForSystem; // esi
  __int64 v3; // rcx
  __int64 DPIServerInfo; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  HBRUSH *DPIMetrics; // rdi

  DpiForSystem = GetDpiForSystem();
  a1[5] = GetDpiDependentMetric(13, DpiForSystem);
  a1[55] = GetDpiDependentMetric(26, DpiForSystem);
  a1[1] = GetResizeBorderWidthForDpi(DpiForSystem);
  a1[2] = GetDpiDependentMetric(0, DpiForSystem);
  a1[3] = GetDpiDependentMetric(10, DpiForSystem);
  a1[4] = GetDpiDependentMetric(12, DpiForSystem);
  a1[29] = GetDpiDependentMetric(23, DpiForSystem);
  a1[30] = GetDpiDependentMetric(24, DpiForSystem);
  a1[54] = GetDpiDependentMetric(25, DpiForSystem);
  a1[125] = GetWindowFrameMetricForDpi(v3, DpiForSystem);
  DPIServerInfo = GetDPIServerInfo();
  DPIMetrics = (HBRUSH *)GetDPIMetrics(v6, v5, v7);
  GreExtGetObjectW(*(HBRUSH *)(DPIServerInfo + 8), 92LL, (__int64)(a1 + 6));
  GreExtGetObjectW(DPIMetrics[4], 92LL, (__int64)(a1 + 31));
  GreExtGetObjectW(*DPIMetrics, 92LL, (__int64)(a1 + 56));
  GreExtGetObjectW(DPIMetrics[7], 92LL, (__int64)(a1 + 79));
  return GetScaledLogFontForDpi(5, DpiForSystem, (__int64)(a1 + 102));
}
