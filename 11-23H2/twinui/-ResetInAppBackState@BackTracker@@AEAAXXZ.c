/*
 * XREFs of ?ResetInAppBackState@BackTracker@@AEAAXXZ @ 0x1800829C8
 * Callers:
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x180082988 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 *     wil::details::ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___::_ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___ @ 0x180397F9C (wil--details--ScopeExitFn__lambda_58de6b05f76e505548f28ca9dd1e74c6___--_ScopeExitFn__lambda_58de.c)
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x180398A90 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x180398CC0 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 */

void __fastcall BackTracker::ResetInAppBackState(BackTracker *this, __int64 a2, char a3, __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 616));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 75);
  if ( this != (BackTracker *)-616LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 616));
}
