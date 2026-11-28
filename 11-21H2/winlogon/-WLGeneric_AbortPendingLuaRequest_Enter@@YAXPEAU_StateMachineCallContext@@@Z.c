/*
 * XREFs of ?WLGeneric_AbortPendingLuaRequest_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007D6C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 */

void __fastcall WLGeneric_AbortPendingLuaRequest_Enter(struct _StateMachineCallContext *a1)
{
  _RPC_ASYNC_STATE *v1; // rbx
  unsigned __int32 v2; // eax

  v1 = (_RPC_ASYNC_STATE *)*((_QWORD *)a1 + 5);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_f592a3da7af3313594c708efafaac5ed_Traceguids);
  }
  if ( v1 )
  {
    v2 = RpcAsyncAbortCall(v1, 0x71Au);
    if ( v2 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 59LL, &WPP_f592a3da7af3313594c708efafaac5ed_Traceguids, v2);
      }
    }
  }
}
