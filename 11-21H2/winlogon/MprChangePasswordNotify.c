/*
 * XREFs of MprChangePasswordNotify @ 0x14009121C
 * Callers:
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140079888 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     NoNeedToNotify @ 0x14002FC30 (NoNeedToNotify.c)
 *     MprBindServer @ 0x1400910BC (MprBindServer.c)
 */

__int64 __fastcall MprChangePasswordNotify(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  CLIENT_CALL_RETURN v7; // rax
  unsigned int Pointer; // ebx
  int v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+38h] [rbp-30h]
  RPC_BINDING_HANDLE Binding[4]; // [rsp+48h] [rbp-20h] BYREF

  Binding[0] = 0LL;
  if ( (unsigned int)NoNeedToNotify(2) )
    return 0LL;
  result = MprBindServer(Binding);
  if ( !(_DWORD)result )
  {
    v10 = 0;
    v9 = a3;
    v7.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_14009E7B8, 1u, 0LL, Binding[0], a1, a2, v9, v10).Pointer;
    Pointer = (unsigned int)v7.Pointer;
    Binding[1] = v7.Pointer;
    RpcBindingUnbind(Binding[0]);
    RpcBindingFree((RPC_BINDING_HANDLE *)Binding[0]);
    return Pointer;
  }
  return result;
}
