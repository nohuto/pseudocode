/*
 * XREFs of ?UndockedSearchAppExperienceManager_SearchAppVisibilityChangedTimeoutTimerCanceled@SearchAppExperienceManagerTelemetry@@SAXXZ
 * Callers:
 *     ?CancelVisibilityChangedTimeoutTimer@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callees:
 *     ?get@?$static_lazy@VSearchAppLauncherLogging@@@details@wil@@QEAAPEAVSearchAppLauncherLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

void __fastcall SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SearchAppVisibilityChangedTimeoutTimerCanceled(
        __int64 a1)
{
  _DWORD *v1; // rcx
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  v1 = (_DWORD *)wil::details::static_lazy<SearchAppLauncherLogging>::get(
                   a1,
                   (void (__cdecl *)())_lambda_96ed31eb20dc318a71419abe3e3a699d_::_lambda_invoker_cdecl_)[1];
  if ( *v1 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer((__int64)v1, (unsigned __int8 *)dword_180854357, 0LL, 0LL, 2u, &v2);
  }
}
