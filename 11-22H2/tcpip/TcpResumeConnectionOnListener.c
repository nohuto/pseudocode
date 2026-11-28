/*
 * XREFs of TcpResumeConnectionOnListener @ 0x1C008D204
 * Callers:
 *     TcpTlListenerResumeConnectionCalloutRoutine @ 0x1C008CEA0 (TcpTlListenerResumeConnectionCalloutRoutine.c)
 * Callees:
 *     TcpFindAndReferenceStandbySynTcb @ 0x1C008D28C (TcpFindAndReferenceStandbySynTcb.c)
 *     TcpDereferenceSynTcb @ 0x1C008D678 (TcpDereferenceSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1C008DDC0 (TcpCompleteAcceptSynTcb.c)
 *     TcpListenerRemovePendingConnection @ 0x1C009F958 (TcpListenerRemovePendingConnection.c)
 *     TcpCloseSynTcb @ 0x1C014E9A0 (TcpCloseSynTcb.c)
 */

__int64 __fastcall TcpResumeConnectionOnListener(__int64 a1)
{
  KSPIN_LOCK *v2; // rax
  KSPIN_LOCK *v3; // rbx
  KIRQL v4; // al
  KSPIN_LOCK v6; // rsi
  unsigned int v7; // ebp
  KSPIN_LOCK v8; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)TcpFindAndReferenceStandbySynTcb(a1 + 24);
  v3 = v2;
  if ( v2 )
  {
    v4 = KeAcquireSpinLockRaiseToDpc(v2);
    if ( *((_BYTE *)v3 + 136) )
    {
      *((_DWORD *)v3 + 51) = 0;
      if ( *(_DWORD *)(a1 + 16) == 1 )
      {
        TcpCompleteAcceptSynTcb(v3);
      }
      else
      {
        v6 = v3[4];
        v7 = *((_DWORD *)v3 + 16);
        *((_BYTE *)v3 + 138) &= ~4u;
        KeReleaseSpinLock(v3, v4);
        if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)v3[11]) == 1 )
        {
          v8 = v3[11];
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 8), &LockHandle);
          while ( *(_DWORD *)(v8 + 16) )
            ;
          TcpListenerRemovePendingConnection(v3[11], v6, v7);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)v3[11]);
        }
        KeAcquireSpinLockRaiseToDpc(v3);
        TcpCloseSynTcb(v3);
      }
    }
    else
    {
      KeReleaseSpinLock(v3, v4);
    }
    TcpDereferenceSynTcb(v3);
  }
  return 0LL;
}
