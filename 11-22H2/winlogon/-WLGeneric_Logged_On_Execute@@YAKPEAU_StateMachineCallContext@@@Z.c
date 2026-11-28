/*
 * XREFs of ?WLGeneric_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023550
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 */

__int64 __fastcall WLGeneric_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 251LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  g_SafeToSwitch = 1;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  return 0LL;
}
