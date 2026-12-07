/*
 * XREFs of InetGetProcessTag
 * Callers:
 *     TcpCreateAndConnectTcb
 *     TcpCreateEndpoint
 *     TcpCreateListener
 *     UdpCreateEndpoint
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetProcessTag(__int64 a1, _KTHREAD *a2)
{
  __int64 v4; // rcx
  __int64 CurrentProcess; // rax
  _KPROCESS *v6; // r14
  _KTHREAD *CurrentThread; // rdi
  __int64 ThreadTeb; // rbx

  if ( KeGetCurrentIrql() )
  {
    return 0LL;
  }
  CurrentProcess = PsGetCurrentProcess(v4);
  v6 = (_KPROCESS *)CurrentProcess;
  if ( a1 )
  {
    if ( a1 != CurrentProcess )
    {
      return 0LL;
    }
  }
  CurrentThread = KeGetCurrentThread();
  if ( a2 )
  {
    if ( a2 != CurrentThread )
    {
      return 0LL;
    }
  }
  ThreadTeb = PsGetThreadTeb((__int64)CurrentThread);
  if ( !ThreadTeb || PsGetThreadProcess(CurrentThread) != v6 )
  {
    return 0LL;
  }
  if ( IoIs32bitProcess(0LL) )
  {
    return *(unsigned int *)(ThreadTeb + 12128);
  }
  return *(_QWORD *)(ThreadTeb + 5920);
}
