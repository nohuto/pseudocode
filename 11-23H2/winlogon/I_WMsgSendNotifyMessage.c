/*
 * XREFs of I_WMsgSendNotifyMessage @ 0x1400ACA70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

RPC_STATUS __fastcall I_WMsgSendNotifyMessage(
        PRPC_ASYNC_STATE pAsync,
        RPC_BINDING_HANDLE BindingHandle,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        char a6)
{
  unsigned int v9; // edx
  RPC_STATUS result; // eax
  _DWORD v11[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( !RpcServerTestCancel(BindingHandle) )
  {
    v9 = 1818;
    return RpcAsyncAbortCall(pAsync, v9);
  }
  if ( (a6 & 1) != 0 )
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, PRPC_ASYNC_STATE, _DWORD *))qword_1400E3658)(
               a3,
               a4,
               a5,
               pAsync,
               v11);
  else
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, PRPC_ASYNC_STATE, _DWORD *))qword_1400E3648)(
               a3,
               a4,
               a5,
               pAsync,
               v11);
  if ( result )
  {
    v9 = v11[0];
    if ( !v11[0] )
      return RpcAsyncCompleteCall(pAsync, 0LL);
    return RpcAsyncAbortCall(pAsync, v9);
  }
  return result;
}
