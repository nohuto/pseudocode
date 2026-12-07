/*
 * XREFs of ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 * Callers:
 *     _dynamic_initializer_for__CCommonRegistryData::CpuClipAreaThreshold__
 *     _dynamic_initializer_for__CCommonRegistryData::CpuClipWarpPartitionThreshold__
 *     _dynamic_initializer_for__CCommonRegistryData::LayerClippingMode__
 *     _dynamic_initializer_for__CCommonRegistryData::MajorityScreenTest_MaxCoverage__
 *     _dynamic_initializer_for__CCommonRegistryData::MajorityScreenTest_MinArea__
 *     _dynamic_initializer_for__CCommonRegistryData::MajorityScreenTest_MinLength__
 *     _dynamic_initializer_for__CCommonRegistryData::MaxD3DFeatureLevel__
 *     _dynamic_initializer_for__CCommonRegistryData::MegaRectSearchCount__
 *     _dynamic_initializer_for__CCommonRegistryData::MegaRectSize__
 *     _dynamic_initializer_for__CCommonRegistryData::MousewheelAnimationDurationMs__
 *     _dynamic_initializer_for__CCommonRegistryData::MousewheelScrollingMode__
 *     _dynamic_initializer_for__CCommonRegistryData::OverlayMinFPS__
 *     _dynamic_initializer_for__CCommonRegistryData::RenderThreadTimeoutMilliseconds__
 *     _dynamic_initializer_for__CCommonRegistryData::Scene::ImageProcessingMinHeight__
 *     _dynamic_initializer_for__CCommonRegistryData::Scene::ImageProcessingMinWidth__
 *     _dynamic_initializer_for__CCommonRegistryData::Scene::ImageProcessingResizeGrowth__
 *     _dynamic_initializer_for__CCommonRegistryData::Scene::MsaaQualityMode__
 *     _dynamic_initializer_for__CCommonRegistryData::Scene::SceneVisualCutoffCountOfConsecutiveIncidentsAllowed__
 *     _dynamic_initializer_for__CCommonRegistryData::Scene::SceneVisualCutoffThresholdInMS__
 *     _dynamic_initializer_for__CCommonRegistryData::SuperWetExtensionTimeMicroseconds__
 *     _dynamic_initializer_for__CCommonRegistryData::SuperWetTiming::ExtensionTimeMicroseconds__
 *     _dynamic_initializer_for__CCommonRegistryData::SuperWetTiming::PeriodicFenceMinDifferenceMicroseconds__
 *     _dynamic_initializer_for__CCommonRegistryData::SuperWetTiming::RefreshRatePercentage__
 *     _dynamic_initializer_for__CCommonRegistryData::TelemetryFramesReportPeriodMilliseconds__
 *     _dynamic_initializer_for__CCommonRegistryData::TelemetryFramesSequenceIdleIntervalMilliseconds__
 *     _dynamic_initializer_for__CCommonRegistryData::TelemetryFramesSequenceMaximumPeriodMilliseconds__
 * Callees:
 *     ?RegGetDwmDwordHelper@@YA_NPEBGPEAKW4DwmRegistrySubkey@@@Z
 */

__int64 __fastcall details::CRegistryKeyLoader<unsigned long>::Load(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v5; // [rsp+48h] [rbp+20h] BYREF

  if ( RegGetDwmDwordHelper(a1, (__int64)&v5, a3) )
  {
    return v5;
  }
  return a2;
}
