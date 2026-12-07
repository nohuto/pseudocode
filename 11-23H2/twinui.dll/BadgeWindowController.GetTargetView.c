/*
 * XREFs of ?GetTargetView@BadgeWindowController@@UEAAJPEAPEAUIApplicationView@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BadgeWindowController::GetTargetView(
        BadgeWindowController *this,
        struct IApplicationView **a2,
        __int64 a3,
        int *a4)
{
  char *v5; // rdi

  *a2 = 0LL;
  v5 = (char *)this + 384;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 16));
  if ( *(_QWORD *)v5 )
  {
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v5);
    *a2 = *(struct IApplicationView **)v5;
  }
  if ( v5 != (char *)-16LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 16));
  }
  return 0LL;
}
