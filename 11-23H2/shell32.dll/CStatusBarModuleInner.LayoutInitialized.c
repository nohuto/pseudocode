/*
 * XREFs of ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ
 */

__int64 __fastcall CStatusBarModuleInner::LayoutInitialized(IUnknown **this)
{
  CStatusBarModuleInner *v1; // rbx

  v1 = (CStatusBarModuleInner *)(this - 28);
  CStatusBarModuleInner::_UpdateVisibility(this - 28, 1);
  CStatusBarModuleInner::_UpdateViewButtons(v1);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
  {
    CStatusBarModuleInner::ScaleTextSizeAndBarHeight(v1);
  }
  return 0LL;
}
