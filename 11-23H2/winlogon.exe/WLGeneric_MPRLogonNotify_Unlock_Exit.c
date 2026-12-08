/*
 * XREFs of ?WLGeneric_MPRLogonNotify_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MprCancelNotification@@YAXXZ
 *     WPP_SF_
 */

void __fastcall WLGeneric_MPRLogonNotify_Unlock_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x26u, (__int64)&WPP_0ea4689726ba3570eb279077a31c47c3_Traceguids);
  }
  MprCancelNotification();
}
