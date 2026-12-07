/*
 * XREFs of Feature_3751961914__private_IsEnabledDeviceUsage
 * Callers:
 *     ?pxlo@UMPDOBJ@@QEAAHPEAPEAU_XLATEOBJ@@@Z
 * Callees:
 *     Feature_3751961914__private_IsEnabledFallback
 */

__int64 Feature_3751961914__private_IsEnabledDeviceUsage()
{
  if ( (Feature_3751961914__private_featureState & 0x10) != 0 )
  {
    return Feature_3751961914__private_featureState & 1;
  }
  else
  {
    return Feature_3751961914__private_IsEnabledFallback((unsigned int)Feature_3751961914__private_featureState, 3);
  }
}
