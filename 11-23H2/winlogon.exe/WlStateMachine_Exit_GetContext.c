/*
 * XREFs of ?WlStateMachine_Exit_GetContext@@YAXPEAU_StateMachineCallContext@@PEAPEAX@Z
 * Callers:
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_StartSecureLua_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_q
 */

void __fastcall WlStateMachine_Exit_GetContext(struct _StateMachineCallContext *a1, void **a2)
{
  void *i; // rcx
  void *v5; // rax

  for ( i = (void *)*((_QWORD *)a1 + 4); WaitForSingleObject(i, 0x3E8u); i = (void *)*((_QWORD *)a1 + 4) )
  {
    v5 = (void *)*((_QWORD *)a1 + 2);
    *a2 = v5;
    if ( v5 )
    {
      break;
    }
  }
  if ( !*a2 )
  {
    *a2 = (void *)*((_QWORD *)a1 + 2);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_ec24bf9d3a3f3b3e5391626512dbd62f_Traceguids);
  }
}
