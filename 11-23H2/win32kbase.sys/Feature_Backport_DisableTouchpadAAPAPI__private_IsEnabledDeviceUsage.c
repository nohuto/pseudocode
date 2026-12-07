/*
 * XREFs of Feature_Backport_DisableTouchpadAAPAPI__private_IsEnabledDeviceUsage
 * Callers:
 *     ?ProcessInput@CPTPProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     Feature_Backport_DisableTouchpadAAPAPI__private_IsEnabledFallback
 */

__int64 Feature_Backport_DisableTouchpadAAPAPI__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Backport_DisableTouchpadAAPAPI__private_featureState & 0x10) != 0 )
  {
    return Feature_Backport_DisableTouchpadAAPAPI__private_featureState & 1;
  }
  else
  {
    return Feature_Backport_DisableTouchpadAAPAPI__private_IsEnabledFallback(
             (unsigned int)Feature_Backport_DisableTouchpadAAPAPI__private_featureState,
             3);
  }
}
