/*
 * XREFs of ?ResetInAppBackState@BackTracker@@AEAAXXZ
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z
 *     wil::details::ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___::_ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall BackTracker::ResetInAppBackState(BackTracker *this, __int64 a2, __int64 a3, int *a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 616));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 75);
  if ( this != (BackTracker *)-616LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 616));
  }
}
