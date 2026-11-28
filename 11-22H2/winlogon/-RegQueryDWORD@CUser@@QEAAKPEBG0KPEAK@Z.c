/*
 * XREFs of ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0
 * Callers:
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x1400057F8 (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400125E0 (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x140012FA0 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140013F00 (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140026490 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140036E38 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x1400412C0 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007A51C (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x14009A02C (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x14009B61C (-IsTaskMgrDisabled@CUser@@QEAAHXZ.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14009BA40 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUser::RegQueryDWORD(HKEY *this, const WCHAR *a2, const WCHAR *a3, unsigned int a4, BYTE *lpData)
{
  unsigned __int32 v7; // edi
  DWORD cbData; // [rsp+34h] [rbp-24h] BYREF
  DWORD Type; // [rsp+38h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF

  hKey = 0LL;
  Type = 0;
  cbData = 4;
  v7 = RegOpenKeyExW(this[28], a2, 0, 0x20019u, &hKey);
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, &cbData);
    if ( !v7 && Type != 4 )
      v7 = 2;
  }
  if ( v7 )
    *(_DWORD *)lpData = a4;
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
