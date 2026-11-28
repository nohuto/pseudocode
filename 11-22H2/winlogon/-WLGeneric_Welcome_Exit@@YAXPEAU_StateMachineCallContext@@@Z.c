/*
 * XREFs of ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140011740
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x1400204B0 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     IsWinLogonExtPresent @ 0x140043F7C (IsWinLogonExtPresent.c)
 */

void __fastcall WLGeneric_Welcome_Exit(struct _StateMachineCallContext *a1, __int64 a2)
{
  CUser *v3; // rcx
  void *v4; // rbx

  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 45LL, &WPP_9016762fa3503c488f8f48ecd7770513_Traceguids);
  }
  v4 = (void *)*((_QWORD *)a1 + 4);
  if ( (unsigned __int8)IsWinLogonExtPresent(v3, a2) )
    AbortBlockedThread(0LL, v4);
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Stop);
}
