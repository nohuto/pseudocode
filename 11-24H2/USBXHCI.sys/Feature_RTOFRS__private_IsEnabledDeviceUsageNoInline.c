/*
 * XREFs of Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Etw_ControllerRundown
 *     Etw_ReportControllerHealthWithPortInfo
 *     Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled
 *     Register_ControllerStop
 * Callees:
 *     Feature_RTOFRS__private_IsEnabledFallback
 */

__int64 Feature_RTOFRS__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_RTOFRS__private_featureState & 0x10) != 0 )
  {
    return Feature_RTOFRS__private_featureState & 1;
  }
  else
  {
    return Feature_RTOFRS__private_IsEnabledFallback((unsigned int)Feature_RTOFRS__private_featureState, 3);
  }
}
