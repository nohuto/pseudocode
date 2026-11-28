/*
 * XREFs of I_WMsgSendPSPMessage @ 0x1400ACB60
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgSendPSPMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        __int128 *a4)
{
  unsigned int v6; // edx
  RPC_STATUS result; // eax
  unsigned int v8; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+38h] [rbp-30h] BYREF

  v9 = *a4;
  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v6 = 1818;
    return RpcAsyncAbortCall(pAsync, v6);
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int128 *, PRPC_ASYNC_STATE, unsigned int *))qword_1400E3630)(
             a3,
             &v9,
             pAsync,
             &v8);
  if ( result )
  {
    v6 = v8;
    if ( !v8 )
      return RpcAsyncCompleteCall(pAsync, 0LL);
    return RpcAsyncAbortCall(pAsync, v6);
  }
  return result;
}
