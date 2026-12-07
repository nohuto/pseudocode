/*
 * XREFs of ?OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z
 *     ?InkWorkspace_LightDismissEvent@PWSExperienceManagerTelemetry@@SAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PenDetachIWS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CPenWorkspaceExperienceManager::OnDismiss(CPenWorkspaceExperienceManager *this)
{
  _DWORD *v2; // rcx
  HWND ForegroundWindow; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  int started; // ebx
  __int64 v8; // rdx
  __int64 v10; // rcx
  int v11; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)wil::details::static_lazy<SingleViewExperienceLogging>::get(
                   (__int64)this,
                   (void (__cdecl *)())_lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)[1];
  if ( *v2 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v2, (unsigned __int8 *)dword_1804B0070, 0LL, 0LL, 2u, &v12);
  }
  if ( !*((_DWORD *)this + 141) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( !(unsigned int)GetWindowBand((__int64)ForegroundWindow, (__int64)&v11) )
    {
      started = -2147418113;
      v8 = 806LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        (const char *)(unsigned int)started);
      return (unsigned int)started;
    }
    if ( v11 == 13 || v11 == 6 )
    {
      started = CPenWorkspaceExperienceManager::StartDismiss(
                  (CPenWorkspaceExperienceManager *)((char *)this - 16),
                  v4,
                  v5,
                  v6);
      if ( started < 0 )
      {
        v8 = 809LL;
        goto LABEL_6;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_PenDetachIWS>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_PenDetachIWS>::GetImpl'::`2'::impl,
      1u,
      v5,
      v6);
    PWSExperienceManagerTelemetry::InkWorkspace_LightDismissEvent(v10);
  }
  return 0LL;
}
