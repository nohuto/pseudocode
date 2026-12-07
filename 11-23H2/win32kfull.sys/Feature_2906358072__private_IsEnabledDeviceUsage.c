/*
 * XREFs of Feature_2906358072__private_IsEnabledDeviceUsage
 * Callers:
 *     ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 * Callees:
 *     Feature_2906358072__private_IsEnabledFallback
 */

__int64 Feature_2906358072__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2906358072__private_featureState & 0x10) != 0 )
  {
    return Feature_2906358072__private_featureState & 1;
  }
  else
  {
    return Feature_2906358072__private_IsEnabledFallback((unsigned int)Feature_2906358072__private_featureState, 3);
  }
}
