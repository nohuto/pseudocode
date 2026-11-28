/*
 * XREFs of ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0
 * Callers:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140001720 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140001850 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005860 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x140008C30 (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013710 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400143FC (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x1400206DC (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140020EAC (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x140020FB0 (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140021010 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023930 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140025F70 (WinMain.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002BD40 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x14002EC34 (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     ?ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003B324 (-ShouldLoadAadCredKeyFromProfile@@YA_NPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14006FD98 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140076B00 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x1400797AC (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14008AEF8 (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14008B7B4 (-ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::RegQueryDWORD(CMachine *this, const WCHAR *a2, const WCHAR *a3, int a4, BYTE *lpData)
{
  unsigned __int32 v7; // edi
  BYTE *v8; // rsi
  DWORD Type; // [rsp+34h] [rbp-24h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+60h] [rbp+8h] BYREF
  int v13; // [rsp+64h] [rbp+Ch]
  int v14; // [rsp+78h] [rbp+20h]

  v14 = a4;
  v13 = HIDWORD(this);
  hKey = 0LL;
  Type = 0;
  cbData = 4;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 0x20019u, &hKey);
  v8 = lpData;
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, &cbData);
    if ( !v7 && Type != 4 )
      v7 = 2;
  }
  if ( v7 )
    *(_DWORD *)v8 = a4;
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
