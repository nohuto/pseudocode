/*
 * XREFs of IppRemoveAllMulticastReference
 * Callers:
 *     IpNlpSetSessionInfo
 *     IppUninitializeSessionState
 *     TcpCleanupTcbWorkQueueRoutine
 *     UdpCloseEndpoint
 * Callees:
 *     IppRemoveFlAllMulticastReferenceUnderLock
 */

__int64 __fastcall IppRemoveAllMulticastReference(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rsi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  if ( (a2 & 0xFFFFFFFD) == 0 )
  {
    return 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 440));
  if ( a2 == 1 )
  {
    v8 = a1 + 392;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 392), &LockHandle);
    while ( *(_DWORD *)(v8 + 8) )
    {
      ;
    }
    v4 = IppRemoveFlAllMulticastReferenceUnderLock(a1, a3, a4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return v4;
}
