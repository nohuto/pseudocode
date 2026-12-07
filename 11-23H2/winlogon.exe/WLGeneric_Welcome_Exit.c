/*
 * XREFs of ?WLGeneric_Welcome_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     IsWinLogonExtPresent
 *     WPP_SF_
 */

void __fastcall WLGeneric_Welcome_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rbx

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Du, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  if ( IsWinLogonExtPresent() )
  {
    AbortBlockedThread(0LL, v2);
  }
  WLEventWrite(&WLEvt_DisplayWelcomeScreen_Stop);
}
