/*
 * XREFs of _anonymous_namespace_::GetBrailleFodFriendlyErrorResourceId @ 0x18007B410
 * Callers:
 *     ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x18007C18C (-GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspecta.c)
 *     ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x18007C348 (-GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBA.c)
 * Callees:
 *     _anonymous_namespace_::IsBrailleFodConnectivityError @ 0x1800883BC (_anonymous_namespace_--IsBrailleFodConnectivityError.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18008FECC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4Report.c)
 */

const wchar_t *__fastcall anonymous_namespace_::GetBrailleFodFriendlyErrorResourceId(unsigned int a1)
{
  char IsBrailleFodConnectivityError; // al
  const wchar_t *v3; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
  IsBrailleFodConnectivityError = anonymous_namespace_::IsBrailleFodConnectivityError(a1);
  v3 = L"SystemSettings_Accessibility_Braille_FodInstallFailed_Connectivity";
  if ( !IsBrailleFodConnectivityError )
    return L"SystemSettings_Accessibility_Braille_FodInstallFailed_Compatibility";
  return v3;
}
