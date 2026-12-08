/*
 * XREFs of ?WLGeneric_AbortPendingLuaRequest_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall WLGeneric_AbortPendingLuaRequest_Enter(struct _StateMachineCallContext *a1)
{
  _RPC_ASYNC_STATE *v1; // rbx
  RPC_STATUS v2; // eax

  v1 = (_RPC_ASYNC_STATE *)*((_QWORD *)a1 + 5);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x3Au, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
  }
  if ( v1 )
  {
    v2 = RpcAsyncAbortCall(v1, 0x71Au);
    if ( v2 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x3Bu, (__int64)&WPP_f592a3da7af3313594c708efafaac5ed_Traceguids, v2);
      }
    }
  }
}
