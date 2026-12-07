/*
 * XREFs of TcpDereferenceListener
 * Callers:
 *     InetInspectDereferenceEndpoint
 *     TcpCleanupSynTcb
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpCloseListenerWorkQueueRoutine
 *     TcpContinueCreateAndConnect
 *     TcpCreateListenerInspectComplete
 *     TcpEnumerateListeners
 *     TcpInspectListenerRedirect
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpQuerySecurityListenerWorkQueueRoutine
 *     TcpSetSockOptListener
 *     TcpSetSockOptListenerSetSessionInfoComplete
 *     TcpUnbindListenerWorkQueueRoutine
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine
 */

__int64 __fastcall TcpDereferenceListener(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8

  if ( !*(_DWORD *)(a1 + 24) )
  {
    KeBugCheck(0x1Cu);
  }
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 )
  {
    v3 = (_QWORD *)(a1 + 144);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&TcpCleanupListenerWorkQueue, (__int64)v3);
    }
    else
    {
      *v3 = 0LL;
      TcpCleanupListenerWorkQueueRoutine(v3, v4, v5);
    }
  }
  return v1;
}
