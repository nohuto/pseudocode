/*
 * XREFs of ?ShouldTreatShellManagedWindowAsCharm@ShellManagedWindowHelper@@YA_NPEAUHWND__@@@Z
 * Callers:
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PSSBG8dTest@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SOLFSTest@@@details@wil@@QEAA_NXZ
 */

char __fastcall ShellManagedWindowHelper::ShouldTreatShellManagedWindowAsCharm(
        HWND hWnd,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  int *v7; // r9
  char result; // al

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SOLFSTest>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_SOLFSTest>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4) )
  {
    return GetPropW(hWnd, L"Microsoft.Windows.ShellManagedWindowAsCharm") != 0LL;
  }
  result = wil::details::FeatureImpl<__WilFeatureTraits_Feature_PSSBG8dTest>::__private_IsEnabled(
             `wil::Feature<__WilFeatureTraits_Feature_PSSBG8dTest>::GetImpl'::`2'::impl,
             v5,
             v6,
             v7);
  if ( result )
  {
    return GetPropW(hWnd, L"Microsoft.Windows.ShellManagedWindowAsCharm") != 0LL;
  }
  return result;
}
