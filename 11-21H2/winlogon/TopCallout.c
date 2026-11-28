/*
 * XREFs of TopCallout @ 0x140081CC0
 * Callers:
 *     IRTimeoutCallback @ 0x140081640 (IRTimeoutCallback.c)
 *     TopCallback @ 0x140081990 (TopCallback.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_L @ 0x1400795D0 (WPP_SF_L_ea_1400795D0.c)
 */

__int64 __fastcall TopCallout(struct _StateMachineSignalData *a1)
{
  __int64 result; // rax

  result = WlStateMachineSetSignal(0x28u, a1);
  if ( (_DWORD)result
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    return WPP_SF_L(
             *((_QWORD *)WPP_GLOBAL_Control + 2),
             10LL,
             &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
             (unsigned int)result);
  }
  return result;
}
