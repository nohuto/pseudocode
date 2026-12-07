/*
 * XREFs of IppSuspectNeighborReachability
 * Callers:
 *     IpNlpSuspectNeighborReachability
 *     TcpNotifyTcbDelay
 * Callees:
 *     IppTraceNeighborState
 */

void __fastcall IppSuspectNeighborReachability(__int64 a1)
{
  __int64 v1; // rbx
  bool v3; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 296), &LockHandle);
  while ( *(_DWORD *)(v1 + 304) )
  {
    ;
  }
  v3 = *(_DWORD *)(a1 + 64) == 5;
  *(_DWORD *)(a1 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4 - 1;
  if ( v3 )
  {
    if ( (unk_1C0222708 & 8) != 0 )
    {
      IppTraceNeighborState(a1, 4, 2);
    }
    *(_DWORD *)(a1 + 64) = 4;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
