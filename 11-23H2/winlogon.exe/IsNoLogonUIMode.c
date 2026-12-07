/*
 * XREFs of ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callers:
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     IsWinLogonExtPresent
 */

__int64 __fastcall IsNoLogonUIMode(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  BOOLEAN v1; // al
  unsigned int v2; // ecx

  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 1 )
  {
    return 1;
  }
  v1 = IsWinLogonExtPresent();
  v2 = 0;
  if ( !v1 )
  {
    return 1;
  }
  return v2;
}
