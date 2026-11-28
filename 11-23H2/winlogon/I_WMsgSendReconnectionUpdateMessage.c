/*
 * XREFs of I_WMsgSendReconnectionUpdateMessage @ 0x1400ACC10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgSendReconnectionUpdateMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        _OWORD *a3)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  unsigned int v9; // edx
  RPC_STATUS result; // eax
  unsigned int v11; // [rsp+20h] [rbp-78h] BYREF
  _OWORD v12[6]; // [rsp+28h] [rbp-70h] BYREF

  v4 = a3[1];
  v12[0] = *a3;
  v5 = a3[2];
  v12[1] = v4;
  v6 = a3[3];
  v12[2] = v5;
  v7 = a3[4];
  v12[3] = v6;
  v8 = a3[5];
  v12[4] = v7;
  v12[5] = v8;
  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v9 = 1818;
    return RpcAsyncAbortCall(pAsync, v9);
  }
  result = ((__int64 (__fastcall *)(_OWORD *, PRPC_ASYNC_STATE, unsigned int *))qword_1400E3638)(v12, pAsync, &v11);
  if ( result )
  {
    v9 = v11;
    if ( !v11 )
      return RpcAsyncCompleteCall(pAsync, 0LL);
    return RpcAsyncAbortCall(pAsync, v9);
  }
  return result;
}
