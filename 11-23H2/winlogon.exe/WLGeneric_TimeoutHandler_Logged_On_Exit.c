/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z
 *     WPP_SF_
 */

void __fastcall WLGeneric_TimeoutHandler_Logged_On_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x29u, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  WaitForInactivityExecuteThread(a1);
}
