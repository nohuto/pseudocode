/*
 * XREFs of StopWMsgServer @ 0x1400340DC
 * Callers:
 *     ?WMsgClntTerminate@@YAKXZ @ 0x140033F4C (-WMsgClntTerminate@@YAKXZ.c)
 *     StartWMsgServer @ 0x1400341F8 (StartWMsgServer.c)
 *     StartWMsgKServer @ 0x1400344E0 (StartWMsgKServer.c)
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
  if ( dword_1400E2660 )
  {
    v1 = RpcEpUnregister(&unk_1400B32B0, BindingVector, &UuidVector);
    if ( v1 )
      v0 = v1;
    else
      dword_1400E2660 = 0;
  }
  if ( BindingVector )
  {
    v2 = RpcBindingVectorFree(&BindingVector);
    if ( v2 )
      v0 = v2;
    else
      BindingVector = 0LL;
  }
  if ( dword_1400E2608 )
  {
    v3 = RpcServerUnregisterIf(&unk_1400B32B0, 0LL, 1u);
    if ( v3 )
      v0 = v3;
    else
      dword_1400E2608 = 0;
  }
  if ( dword_1400E2670 )
  {
    v4 = RpcServerUnregisterIf(&unk_1400B3370, 0LL, 1u);
    if ( v4 )
      v0 = v4;
    else
      dword_1400E2670 = 0;
  }
  result = v0;
  qword_1400E2610 = 0LL;
  qword_1400E2618 = 0LL;
  qword_1400E2620 = 0LL;
  qword_1400E2628 = 0LL;
  qword_1400E2630 = 0LL;
  qword_1400E2638 = 0LL;
  qword_1400E2640 = 0LL;
  qword_1400E2648 = 0LL;
  return result;
}
