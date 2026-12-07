/*
 * XREFs of ?WLGeneric_FindDestinationSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z
 *     IsWinLogonExtPresent
 *     WPP_SF_
 */

void __fastcall WLGeneric_FindDestinationSession_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rbx

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Cu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  if ( IsWinLogonExtPresent() )
  {
    AbortBlockedThread(0LL, v2);
  }
}
