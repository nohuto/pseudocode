/*
 * XREFs of WlSecureDesktoppRpcServerUninit @ 0x14001AEDC
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x14001A434 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktoppRpcServerInit @ 0x14001AF98 (WlSecureDesktoppRpcServerInit.c)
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
  if ( dword_1400CB6B0 )
  {
    v1 = RpcEpUnregister(&unk_14009E180, BindingVector, &UuidVector);
    v2 = dword_1400CB6B0;
    v0 = v1;
    if ( !v1 )
      v2 = 0;
    dword_1400CB6B0 = v2;
  }
  if ( BindingVector )
  {
    v0 = RpcBindingVectorFree(&BindingVector);
    v3 = BindingVector;
    if ( !v0 )
      v3 = 0LL;
    BindingVector = v3;
  }
  if ( dword_1400CB6B4 )
  {
    v0 = RpcServerUnregisterIf(&unk_14009E180, 0LL, 1u);
    v4 = dword_1400CB6B4;
    if ( !v0 )
      v4 = 0;
    dword_1400CB6B4 = v4;
  }
  return v0;
}
