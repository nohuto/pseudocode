/*
 * XREFs of I_WMsgkSendMessage @ 0x140037DE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgkSendMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        unsigned int a4)
{
  RPC_STATUS result; // eax
  unsigned int v8; // edx
  unsigned int v9[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v8 = 1818;
    return RpcAsyncAbortCall(pAsync, v8);
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD, PRPC_ASYNC_STATE, unsigned int *))qword_1400E3628)(
             a3,
             a4,
             pAsync,
             v9);
  if ( !result )
    return result;
  v8 = v9[0];
  if ( v9[0] )
    return RpcAsyncAbortCall(pAsync, v8);
  return RpcAsyncCompleteCall(pAsync, 0LL);
}
