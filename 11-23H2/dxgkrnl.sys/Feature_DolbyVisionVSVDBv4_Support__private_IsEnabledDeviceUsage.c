/*
 * XREFs of Feature_DolbyVisionVSVDBv4_Support__private_IsEnabledDeviceUsage
 * Callers:
 *     ?GetDolbyVisionCaps@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAUDISPLAY_DVLL_CAPS@@@Z
 *     ?OnDescriptorUpdated@MonitorColorState@DxgMonitor@@QEAAXPEBUIMonitorDescriptor@2@@Z
 * Callees:
 *     Feature_DolbyVisionVSVDBv4_Support__private_IsEnabledFallback
 */

__int64 Feature_DolbyVisionVSVDBv4_Support__private_IsEnabledDeviceUsage()
{
  if ( (Feature_DolbyVisionVSVDBv4_Support__private_featureState & 0x10) != 0 )
  {
    return Feature_DolbyVisionVSVDBv4_Support__private_featureState & 1;
  }
  else
  {
    return Feature_DolbyVisionVSVDBv4_Support__private_IsEnabledFallback(
             (unsigned int)Feature_DolbyVisionVSVDBv4_Support__private_featureState,
             3);
  }
}
