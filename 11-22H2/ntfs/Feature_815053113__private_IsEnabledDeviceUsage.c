/*
 * XREFs of Feature_815053113__private_IsEnabledDeviceUsage @ 0x1C0037624
 * Callers:
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 * Callees:
 *     Feature_815053113__private_IsEnabledFallback @ 0x1C003765C (Feature_815053113__private_IsEnabledFallback.c)
 */

__int64 Feature_815053113__private_IsEnabledDeviceUsage()
{
  if ( (Feature_815053113__private_featureState & 0x10) != 0 )
    return Feature_815053113__private_featureState & 1;
  else
    return Feature_815053113__private_IsEnabledFallback((unsigned int)Feature_815053113__private_featureState, 3LL);
}
