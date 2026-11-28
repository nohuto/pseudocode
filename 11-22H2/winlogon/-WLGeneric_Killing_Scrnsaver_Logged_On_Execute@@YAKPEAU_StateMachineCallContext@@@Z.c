/*
 * XREFs of ?WLGeneric_Killing_Scrnsaver_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140093630
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC30 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x140095FAC (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 */

__int64 __fastcall WLGeneric_Killing_Scrnsaver_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  unsigned int v2; // ebx
  _DWORD v4[140]; // [rsp+40h] [rbp-248h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  memset_0(v4, 0, 0x224uLL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 23LL, (__int64)&WPP_1371844a6ad3397c141e9ae77dbbce4b_Traceguids);
  }
  CSession::GetInactivitySettings(*(CSession **)(v1 + 16), (struct _INACTIVITY_SETTINGS *)v4);
  if ( v4[0] == 1 )
  {
    WlAccessibilitySwitchDesktop(v1, 2LL, 0, 0);
    v2 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, (__int64)&WPP_1371844a6ad3397c141e9ae77dbbce4b_Traceguids);
    }
  }
  else
  {
    v2 = 0;
    g_fIgnoreLockEvent = 1;
    WLEventWrite(&WLEvt_KillingScreenSaverToLockWorkStation_Info);
  }
  return WlStateMachineSetSignal(v2, 0LL);
}
