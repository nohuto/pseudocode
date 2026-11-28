/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x140034744
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x140033F74 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktoppRpcServerInit @ 0x140034800 (WlSecureDesktoppRpcServerInit.c)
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
  if ( dword_1400E3600 )
  {
    v1 = RpcEpUnregister(&unk_1400B4310, qword_1400E35F8, &stru_1400E34E8);
    v2 = dword_1400E3600;
    v0 = v1;
    if ( !v1 )
      v2 = 0;
    dword_1400E3600 = v2;
  }
  if ( qword_1400E35F8 )
  {
    v0 = RpcBindingVectorFree(&qword_1400E35F8);
    v3 = qword_1400E35F8;
    if ( !v0 )
      v3 = 0LL;
    qword_1400E35F8 = v3;
  }
  if ( dword_1400E3604 )
  {
    v0 = RpcServerUnregisterIf(&unk_1400B4310, 0LL, 1u);
    v4 = dword_1400E3604;
    if ( !v0 )
      v4 = 0;
    dword_1400E3604 = v4;
  }
  return v0;
}
