/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x1400346DC
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x140033F64 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktoppRpcServerInit @ 0x140034798 (WlSecureDesktoppRpcServerInit.c)
 * Callees:
 *     <none>
 */

__int64 WlSecureDesktoppRpcServerUninit()
{
  unsigned __int32 v0; // edx
  RPC_STATUS v1; // eax
  int v2; // ecx
  RPC_BINDING_VECTOR *v3; // rax
  int v4; // eax

  v0 = 0;
  if ( dword_1400E2600 )
  {
    v1 = RpcEpUnregister(&unk_1400B3310, qword_1400E25F8, &stru_1400E24E8);
    v2 = dword_1400E2600;
    v0 = v1;
    if ( !v1 )
      v2 = 0;
    dword_1400E2600 = v2;
  }
  if ( qword_1400E25F8 )
  {
    v0 = RpcBindingVectorFree(&qword_1400E25F8);
    v3 = qword_1400E25F8;
    if ( !v0 )
      v3 = 0LL;
    qword_1400E25F8 = v3;
  }
  if ( dword_1400E2604 )
  {
    v0 = RpcServerUnregisterIf(&unk_1400B3310, 0LL, 1u);
    v4 = dword_1400E2604;
    if ( !v0 )
      v4 = 0;
    dword_1400E2604 = v4;
  }
  return v0;
}
