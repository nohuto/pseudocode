/*
 * XREFs of Feature_Ni_EventShutDownCSRSSLeakFix__private_IsEnabledDeviceUsage
 * Callers:
 *     RawInputThread
 * Callees:
 *     Feature_Ni_EventShutDownCSRSSLeakFix__private_IsEnabledFallback
 */

__int64 Feature_Ni_EventShutDownCSRSSLeakFix__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Ni_EventShutDownCSRSSLeakFix__private_featureState & 0x10) != 0 )
  {
    return Feature_Ni_EventShutDownCSRSSLeakFix__private_featureState & 1;
  }
  else
  {
    return Feature_Ni_EventShutDownCSRSSLeakFix__private_IsEnabledFallback(
             (unsigned int)Feature_Ni_EventShutDownCSRSSLeakFix__private_featureState,
             3);
  }
}
