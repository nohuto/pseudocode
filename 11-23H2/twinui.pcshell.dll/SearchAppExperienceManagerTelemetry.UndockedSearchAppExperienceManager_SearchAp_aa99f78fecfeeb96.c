/*
 * XREFs of ??$UndockedSearchAppExperienceManager_SearchAppVisibilityChanged@AEAW4SearchAppState@@@SearchAppExperienceManagerTelemetry@@SAXAEAW4SearchAppState@@@Z
 * Callers:
 *     ?OnViewVisibilityChanged@UndockedSearchAppExperienceManager@@AEAAXAEBUViewCoordinator@Shell@UI@WindowsUdk@winrt@@AEBUViewVisibilityChangedEventArgs@3456@@Z
 * Callees:
 *     ?get@?$static_lazy@VSearchAppLauncherLogging@@@details@wil@@QEAAPEAVSearchAppLauncherLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

int __fastcall SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_SearchAppVisibilityChanged<enum SearchAppState &>(
        struct IUnknown *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  int lpVtbl; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v2 = wil::details::static_lazy<SearchAppLauncherLogging>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_96ed31eb20dc318a71419abe3e3a699d_::_lambda_invoker_cdecl_);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    lpVtbl = (int)a1->lpVtbl;
    v10 = 0;
    v6 = lpVtbl;
    v9 = 4;
    v8 = &v6;
    LODWORD(v2) = tlgWriteTransfer_EventWriteTransfer(
                    (__int64)v3,
                    (unsigned __int8 *)dword_180852495,
                    0LL,
                    0LL,
                    3u,
                    &v7);
  }
  return (int)v2;
}
