/*
 * XREFs of ?WLGeneric_Killing_Scrnsaver_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400948A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 */

__int64 __fastcall WLGeneric_Killing_Scrnsaver_Welcome_Execute(struct _StateMachineCallContext *a1)
{
  _RPC_ASYNC_STATE *v1; // rbx
  CUser *v2; // rcx

  v1 = (_RPC_ASYNC_STATE *)*((_QWORD *)a1 + 5);
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, (__int64)&WPP_b54af73827413bfc417ef0a421968461_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v1 )
  {
    if ( v2 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x20000) != 0 && *((_BYTE *)v2 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v2 + 2), 26LL, (__int64)&WPP_b54af73827413bfc417ef0a421968461_Traceguids);
    if ( RpcAsyncCompleteCall(v1, 0LL)
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, (__int64)&WPP_b54af73827413bfc417ef0a421968461_Traceguids);
    }
  }
  return WlStateMachineSetSignal(0LL, 0LL);
}
