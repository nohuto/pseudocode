/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete@@@details@wil@@QEAA_NXZ @ 0x180554344
 * Callers:
 *     ??0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z @ 0x180547E3C (--0CFSTransfer@@QEAA@PEAUIShellItem@@PEAUHWND__@@@Z.c)
 *     ?AddRef@CFSTransfer@@UEAAKXZ @ 0x180548960 (-AddRef@CFSTransfer@@UEAAKXZ.c)
 *     ?Release@CFSTransfer@@UEAAKXZ @ 0x18054D480 (-Release@CFSTransfer@@UEAAKXZ.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x18054D560 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18054AE68 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_EIMFileExplorerAsyncDele.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  signed __int32 v2; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_EIMFileExplorerAsyncDelete>::GetCachedFeatureEnabledState(
    a1,
    &v2);
  return v2 & 1;
}
