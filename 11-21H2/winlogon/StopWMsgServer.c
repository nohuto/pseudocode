/*
 * XREFs of StopWMsgServer @ 0x14001B91C
 * Callers:
 *     StartWMsgKServer @ 0x14001B420 (StartWMsgKServer.c)
 *     ?WMsgClntTerminate@@YAKXZ @ 0x14001B61C (-WMsgClntTerminate@@YAKXZ.c)
 *     StartWMsgServer @ 0x14001B634 (StartWMsgServer.c)
 * Callees:
 *     <none>
 */

__int64 StopWMsgServer()
{
  unsigned __int32 v0; // ebx
  RPC_STATUS v1; // eax
  RPC_STATUS v2; // eax
  RPC_STATUS v3; // eax
  RPC_STATUS v4; // eax
  __int64 result; // rax

  v0 = 0;
  if ( dword_1400CB710 )
  {
    v1 = RpcEpUnregister(&unk_14009E1E0, qword_1400CB718, &stru_1400CB6C0);
    if ( v1 )
      v0 = v1;
    else
      dword_1400CB710 = 0;
  }
  if ( qword_1400CB718 )
  {
    v2 = RpcBindingVectorFree(&qword_1400CB718);
    if ( v2 )
      v0 = v2;
    else
      qword_1400CB718 = 0LL;
  }
  if ( dword_1400CB6B8 )
  {
    v3 = RpcServerUnregisterIf(&unk_14009E1E0, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_1400CB6B8 = 0;
  }
  if ( dword_1400CB720 )
  {
    v4 = RpcServerUnregisterIf(&unk_14009E240, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_1400CB720 = 0;
  }
  result = v0;
  qword_1400CB6D0 = 0LL;
  qword_1400CB6D8 = 0LL;
  qword_1400CB6E0 = 0LL;
  qword_1400CB6E8 = 0LL;
  qword_1400CB6F0 = 0LL;
  qword_1400CB6F8 = 0LL;
  qword_1400CB700 = 0LL;
  qword_1400CB708 = 0LL;
  return result;
}
