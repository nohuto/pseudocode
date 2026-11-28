/*
 * XREFs of TcpDereferenceListener @ 0x1C0058BF0
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0058A80 (TcpCreateListenerInspectComplete.c)
 *     TcpContinueCreateAndConnect @ 0x1C006A990 (TcpContinueCreateAndConnect.c)
 *     TcpCleanupSynTcb @ 0x1C008DB84 (TcpCleanupSynTcb.c)
 *     TcpEnumerateListeners @ 0x1C00973B8 (TcpEnumerateListeners.c)
 *     TcpSetSockOptListener @ 0x1C009A2D0 (TcpSetSockOptListener.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x1C009A720 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpListenerReceive @ 0x1C00A46C0 (TcpListenerReceive.c)
 *     TcpInspectListenerRedirect @ 0x1C00A5030 (TcpInspectListenerRedirect.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00AC020 (TcpCloseListenerWorkQueueRoutine.c)
 *     InetInspectDereferenceEndpoint @ 0x1C00DB940 (InetInspectDereferenceEndpoint.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1C014C290 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C014C3C0 (TcpUnbindListenerWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC290 (TcpCleanupListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceListener(__int64 a1)
{
  unsigned __int32 v1; // ebx
  _QWORD *v3; // rdi

  if ( !*(_DWORD *)(a1 + 24) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 )
  {
    v3 = (_QWORD *)(a1 + 144);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v3);
    }
    else
    {
      *v3 = 0LL;
      TcpCleanupListenerWorkQueueRoutine(v3);
    }
  }
  return v1;
}
