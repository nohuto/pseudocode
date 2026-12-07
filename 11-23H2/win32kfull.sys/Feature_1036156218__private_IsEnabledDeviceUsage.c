/*
 * XREFs of Feature_1036156218__private_IsEnabledDeviceUsage
 * Callers:
 *     ?bAddRemoteFont@XDCOBJ@@QEAAHPEAVPFF@@@Z
 * Callees:
 *     Feature_1036156218__private_IsEnabledFallback
 */

__int64 Feature_1036156218__private_IsEnabledDeviceUsage()
{
  if ( (Feature_1036156218__private_featureState & 0x10) != 0 )
  {
    return Feature_1036156218__private_featureState & 1;
  }
  else
  {
    return Feature_1036156218__private_IsEnabledFallback((unsigned int)Feature_1036156218__private_featureState, 3);
  }
}
