/*
 * XREFs of ?CloseUI@CPenWorkspaceExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?Hide@CSingleViewShellExperience@@QEAAJW4HideOptions@1@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CPenWorkspaceExperienceManager::CloseUI(
        pplx::details::_CancellationTokenState **this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rcx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rdx
  _DWORD *v7; // rcx
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+30h] [rbp-38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  pplx::details::_CancellationTokenState::_Cancel(this[82]);
  v7 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   v5,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v7 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v7, (unsigned __int8 *)dword_1804AFCA6, 0LL, 0LL, 2u, &v9);
  }
  CSingleViewShellExperience::Hide((__int64)(this + 18), v6);
  return 0LL;
}
