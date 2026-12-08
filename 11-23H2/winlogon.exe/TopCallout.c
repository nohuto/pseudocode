/*
 * XREFs of TopCallout
 * Callers:
 *     IRTimeoutCallback
 *     TopCallback
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_L
 */

__int64 __fastcall TopCallout(struct _StateMachineSignalData *a1)
{
  __int64 result; // rax

  result = WlStateMachineSetSignal(0x28u, a1);
  if ( (_DWORD)result
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    return WPP_SF_L(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, result);
  }
  return result;
}
