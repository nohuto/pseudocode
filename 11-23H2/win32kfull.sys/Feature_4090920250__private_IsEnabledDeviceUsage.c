/*
 * XREFs of Feature_4090920250__private_IsEnabledDeviceUsage
 * Callers:
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 * Callees:
 *     Feature_4090920250__private_IsEnabledFallback
 */

__int64 Feature_4090920250__private_IsEnabledDeviceUsage()
{
  if ( (Feature_4090920250__private_featureState & 0x10) != 0 )
  {
    return Feature_4090920250__private_featureState & 1;
  }
  else
  {
    return Feature_4090920250__private_IsEnabledFallback((unsigned int)Feature_4090920250__private_featureState, 3);
  }
}
