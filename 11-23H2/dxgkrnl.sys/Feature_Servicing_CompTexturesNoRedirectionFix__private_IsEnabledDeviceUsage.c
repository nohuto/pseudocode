/*
 * XREFs of Feature_Servicing_CompTexturesNoRedirectionFix__private_IsEnabledDeviceUsage
 * Callers:
 *     ?ConsumerDwmProcessUpdateTokens@CFlipManager@@QEAAJPEAVCFlipPresentUpdate@@PEAVCFlipManagerToken@@PEAU_LIST_ENTRY@@@Z
 *     ?ConsumerIFlipTokenCompleted@CFlipManager@@QEAAXPEAVCFlipManagerToken@@PEAPEAVCToken@@@Z
 *     ?Discard@CFlipManagerToken@@UEAAXXZ
 *     ?Initialize@CFlipManagerToken@@IEAAJAEAUFlipManagerTokenInitInfo@@@Z
 * Callees:
 *     Feature_Servicing_CompTexturesNoRedirectionFix__private_IsEnabledFallback
 */

__int64 Feature_Servicing_CompTexturesNoRedirectionFix__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_CompTexturesNoRedirectionFix__private_featureState & 0x10) != 0 )
  {
    return Feature_Servicing_CompTexturesNoRedirectionFix__private_featureState & 1;
  }
  else
  {
    return Feature_Servicing_CompTexturesNoRedirectionFix__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_CompTexturesNoRedirectionFix__private_featureState,
             3);
  }
}
