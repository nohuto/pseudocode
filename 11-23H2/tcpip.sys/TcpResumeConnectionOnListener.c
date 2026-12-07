/*
 * XREFs of TcpResumeConnectionOnListener
 * Callers:
 *     TcpTlListenerResumeConnectionCalloutRoutine
 * Callees:
 *     TcpCloseSynTcb
 *     TcpCompleteAcceptSynTcb
 *     TcpDereferenceSynTcb
 *     TcpFindAndReferenceStandbySynTcb
 *     TcpListenerRemovePendingConnection
 */

__int64 __fastcall TcpResumeConnectionOnListener(__int64 a1)
{
  KSPIN_LOCK *v2; // rax
  __int64 v3; // rbx
  KIRQL v4; // al
  ULONG_PTR v6; // rsi
  int v7; // ebp
  __int64 v8; // rdi
  KIRQL v9; // al
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)TcpFindAndReferenceStandbySynTcb(a1 + 24);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(v2);
    if ( *(_BYTE *)(v3 + 136) )
    {
      *(_DWORD *)(v3 + 204) = 0;
      if ( *(_DWORD *)(a1 + 16) == 1 )
      {
        TcpCompleteAcceptSynTcb(v3, v4);
      }
      else
      {
        v6 = *(_QWORD *)(v3 + 32);
        v7 = *(_DWORD *)(v3 + 64);
        *(_BYTE *)(v3 + 138) &= ~4u;
        KeReleaseSpinLock((PKSPIN_LOCK)v3, v4);
        if ( ExAcquireRundownProtection(*(PEX_RUNDOWN_REF *)(v3 + 88)) == 1 )
        {
          v8 = *(_QWORD *)(v3 + 88);
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 8), &LockHandle);
          while ( *(_DWORD *)(v8 + 16) )
          {
            ;
          }
          TcpListenerRemovePendingConnection(*(_QWORD *)(v3 + 88), v6, v7);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          ExReleaseRundownProtection(*(PEX_RUNDOWN_REF *)(v3 + 88));
        }
        v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v3);
        TcpCloseSynTcb(v3, 1, v9);
      }
    }
    else
    {
      KeReleaseSpinLock((PKSPIN_LOCK)v3, v4);
    }
    TcpDereferenceSynTcb((volatile signed __int32 *)v3);
  }
  return 0LL;
}
