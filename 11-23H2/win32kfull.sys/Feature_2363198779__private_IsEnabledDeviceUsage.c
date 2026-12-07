/*
 * XREFs of Feature_2363198779__private_IsEnabledDeviceUsage
 * Callers:
 *     ?GetRealizationInfo@RFONTOBJ@@QEAAHPEAUtagFONT_REALIZATION_INFO2@@@Z
 * Callees:
 *     Feature_2363198779__private_IsEnabledFallback
 */

__int64 Feature_2363198779__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2363198779__private_featureState & 0x10) != 0 )
  {
    return Feature_2363198779__private_featureState & 1;
  }
  else
  {
    return Feature_2363198779__private_IsEnabledFallback((unsigned int)Feature_2363198779__private_featureState, 3);
  }
}
