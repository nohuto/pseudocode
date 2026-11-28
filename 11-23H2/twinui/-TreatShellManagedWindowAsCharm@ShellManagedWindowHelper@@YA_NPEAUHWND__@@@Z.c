/*
 * XREFs of ?TreatShellManagedWindowAsCharm@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z @ 0x1800B7954
 * Callers:
 *     ?OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800B4DE0 (-OnViewShown@CSharePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSBG8dTest@@@details@wil@@QEAA_NXZ @ 0x1800B813C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PSSBG8dTest@@@detail_ea_1800B813C.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SOLFSTest@@@details@wil@@QEAA_NXZ @ 0x1800B8230 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SOLFSTest@@@details@wil@@QEAA_NXZ.c)
 */

bool __fastcall ShellManagedWindowHelper::TreatShellManagedWindowAsCharm(HWND hWnd, HWND a2)
{
  bool result; // al

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SOLFSTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_SOLFSTest>::GetImpl'::`2'::impl) )
    return SetPropW(hWnd, L"Microsoft.Windows.ShellManagedWindowAsCharm", HANDLE_FLAG_INHERIT);
  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSBG8dTest>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_PSSBG8dTest>::GetImpl'::`2'::impl);
  if ( result )
    return SetPropW(hWnd, L"Microsoft.Windows.ShellManagedWindowAsCharm", HANDLE_FLAG_INHERIT);
  return result;
}
