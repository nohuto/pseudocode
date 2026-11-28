/*
 * XREFs of I_WMsgSendMessage @ 0x1400377E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgSendMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  RPC_STATUS result; // eax
  unsigned int v9; // edx
  _DWORD v10[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v9 = 1818;
    return RpcAsyncAbortCall(pAsync, v9);
  }
  if ( (a5 & 1) != 0 )
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, PRPC_ASYNC_STATE, _DWORD *))qword_1400CB700)(a3, a4, pAsync, v10);
  else
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, PRPC_ASYNC_STATE, _DWORD *))qword_1400CB6D0)(a3, a4, pAsync, v10);
  if ( result )
  {
    v9 = v10[0];
    if ( !v10[0] )
      return RpcAsyncCompleteCall(pAsync, 0LL);
    return RpcAsyncAbortCall(pAsync, v9);
  }
  return result;
}
