/*
 * XREFs of Feature_2974517563__private_IsEnabledDeviceUsage
 * Callers:
 *     ?GetRealizationInfo@RFONTOBJ@@QEAAHPEAUtagFONT_REALIZATION_INFO2@@@Z
 *     ?HasValidAxesList@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?HasValidDesignVector@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?IsVariableFont@@YA_NPEAU_IFIMETRICS@@@Z
 * Callees:
 *     Feature_2974517563__private_IsEnabledFallback
 */

__int64 Feature_2974517563__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2974517563__private_featureState & 0x10) != 0 )
  {
    return Feature_2974517563__private_featureState & 1;
  }
  else
  {
    return Feature_2974517563__private_IsEnabledFallback((unsigned int)Feature_2974517563__private_featureState, 3);
  }
}
