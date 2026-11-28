/*
 * XREFs of I_WMsgkSendPSPMessage @ 0x140040C90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgkSendPSPMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        __int128 *a4)
{
  RPC_STATUS result; // eax
  unsigned int v7; // edx
  unsigned int v8; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+38h] [rbp-30h] BYREF

  v9 = *a4;
  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v7 = 1818;
    return RpcAsyncAbortCall(pAsync, v7);
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int128 *, PRPC_ASYNC_STATE, unsigned int *))qword_1400E2620)(
             a3,
             &v9,
             pAsync,
             &v8);
  if ( !result )
    return result;
  v7 = v8;
  if ( v8 )
    return RpcAsyncAbortCall(pAsync, v7);
  return RpcAsyncCompleteCall(pAsync, 0LL);
}
