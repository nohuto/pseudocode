/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@QEAA_NXZ @ 0x180132270
 * Callers:
 *     winrt::impl::heap_implements__anonymous_namespace_::ShellExecuteSite_::heap_implements__anonymous_namespace_::ShellExecuteSite_ @ 0x18012DD30 (winrt--impl--heap_implements__anonymous_namespace_--ShellExecuteSite_--heap_implements__anonymou.c)
 *     _anonymous_namespace_::GetSerializedArgs @ 0x1801300CC (_anonymous_namespace_--GetSerializedArgs.c)
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18013061C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18012FB98 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@AEA.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180132148 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SWT_2@@@details@wil@@QEAAX_NW4ReportingKi.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_SWT_2>::__private_IsEnabled(wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SWT_2>::GetCachedFeatureEnabledState(a1, &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SWT_2>::ReportUsage((__int64)a1, v4 & 1);
  return v2;
}
