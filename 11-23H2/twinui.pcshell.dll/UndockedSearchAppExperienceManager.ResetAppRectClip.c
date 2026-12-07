/*
 * XREFs of ?ResetAppRectClip@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?HideView@UndockedSearchAppExperienceManager@@AEAAJXZ
 * Callees:
 *     ?get@?$static_lazy@VSearchAppExperienceManagerTelemetry@@@details@wil@@QEAAPEAVSearchAppExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     ?UndockedSearchAppExperienceManager_ResetAppRectClip_@SearchAppExperienceManagerTelemetry@@QEAAX_K@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall UndockedSearchAppExperienceManager::ResetAppRectClip(
        UndockedSearchAppExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  ExperienceManagerUtils *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 *v6; // rax
  __int64 v7; // rcx
  SearchAppExperienceManagerTelemetry *v8; // rcx

  v3 = (ExperienceManagerUtils *)*((_QWORD *)this + 8);
  if ( v3 )
  {
    v5 = ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
    if ( v5 )
    {
      v6 = wil::details::static_lazy<SearchAppExperienceManagerTelemetry>::get(
             v4,
             (void (__cdecl *)())_lambda_db4a2adff33d12a6f55c62cd979ac014_::_lambda_invoker_cdecl_);
      if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v6, 0) )
      {
        wil::details::static_lazy<SearchAppExperienceManagerTelemetry>::get(
          v7,
          (void (__cdecl *)())_lambda_db4a2adff33d12a6f55c62cd979ac014_::_lambda_invoker_cdecl_);
        SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ResetAppRectClip_(v8, v5);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 12) + 72LL))(*((_QWORD *)this + 12), v5);
    }
  }
}
