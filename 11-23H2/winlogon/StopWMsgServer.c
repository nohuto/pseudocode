/*
 * XREFs of StopWMsgServer @ 0x140034144
 * Callers:
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140033F5C (-WMsgClntTerminate@@YAKXZ.c)
 *     StartWMsgServer @ 0x140034260 (StartWMsgServer.c)
 *     StartWMsgKServer @ 0x140034548 (StartWMsgKServer.c)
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
  if ( dword_1400E3660 )
  {
    v1 = RpcEpUnregister(&unk_1400B42B0, BindingVector, &UuidVector);
    if ( v1 )
      v0 = v1;
    else
      dword_1400E3660 = 0;
  }
  if ( BindingVector )
  {
    v2 = RpcBindingVectorFree(&BindingVector);
    if ( v2 )
      v0 = v2;
    else
      BindingVector = 0LL;
  }
  if ( dword_1400E3608 )
  {
    v3 = RpcServerUnregisterIf(&unk_1400B42B0, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_1400E3608 = 0;
  }
  if ( dword_1400E3670 )
  {
    v4 = RpcServerUnregisterIf(&unk_1400B4370, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_1400E3670 = 0;
  }
  result = v0;
  qword_1400E3620 = 0LL;
  qword_1400E3628 = 0LL;
  qword_1400E3630 = 0LL;
  qword_1400E3638 = 0LL;
  qword_1400E3640 = 0LL;
  qword_1400E3648 = 0LL;
  qword_1400E3650 = 0LL;
  qword_1400E3658 = 0LL;
  return result;
}
