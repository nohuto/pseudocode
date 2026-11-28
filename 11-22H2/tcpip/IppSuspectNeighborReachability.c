/*
 * XREFs of IppSuspectNeighborReachability @ 0x1C0016274
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C000523C (TcpNotifyTcbDelay.c)
 *     IpNlpSuspectNeighborReachability @ 0x1C01827C0 (IpNlpSuspectNeighborReachability.c)
 * Callees:
 *     IppTraceNeighborState @ 0x1C0181BD0 (IppTraceNeighborState.c)
 */

void __fastcall IppSuspectNeighborReachability(__int64 a1)
{
  __int64 v1; // rbx
  bool v3; // zf
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 296), &LockHandle);
  while ( *(_DWORD *)(v1 + 304) )
    ;
  v3 = *(_DWORD *)(a1 + 64) == 5;
  *(_DWORD *)(a1 + 24) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4 - 1;
  if ( v3 )
  {
    if ( (byte_1C0221748 & 8) != 0 )
      IppTraceNeighborState(a1, 4LL, 2LL);
    *(_DWORD *)(a1 + 64) = 4;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
