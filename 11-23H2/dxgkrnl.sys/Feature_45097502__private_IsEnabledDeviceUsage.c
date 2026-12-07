/*
 * XREFs of Feature_45097502__private_IsEnabledDeviceUsage
 * Callers:
 *     ?GetColorimetryData@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAUDISPLAY_COLORIMETRY_DATA@@AEAUDISPLAY_COLOR_DEPTHS@@@Z
 * Callees:
 *     Feature_45097502__private_IsEnabledFallback
 */

__int64 Feature_45097502__private_IsEnabledDeviceUsage()
{
  if ( (Feature_45097502__private_featureState & 0x10) != 0 )
  {
    return Feature_45097502__private_featureState & 1;
  }
  else
  {
    return Feature_45097502__private_IsEnabledFallback((unsigned int)Feature_45097502__private_featureState, 3);
  }
}
