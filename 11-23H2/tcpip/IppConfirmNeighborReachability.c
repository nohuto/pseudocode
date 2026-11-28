/*
 * XREFs of IppConfirmNeighborReachability @ 0x1C0181398
 * Callers:
 *     IpNlpConfirmForwardReachability @ 0x1C0183300 (IpNlpConfirmForwardReachability.c)
 * Callees:
 *     TtStopTimer @ 0x1C00AAD1C (TtStopTimer.c)
 *     IppNotifyNeighborResolution @ 0x1C0181DC0 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0182910 (IppTraceNeighborState.c)
 *     IppUpdateNeighborReachability @ 0x1C0182AA0 (IppUpdateNeighborReachability.c)
 */

__int64 __fastcall IppConfirmNeighborReachability(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v3; // edi
  int v4; // ecx
  unsigned __int64 v5; // rsi
  __int64 v6; // rdx
  bool v7; // zf
  int v8; // ecx
  unsigned int v9; // esi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 296), &LockHandle);
  v3 = 0;
  while ( *(_DWORD *)(v1 + 304) )
    ;
  v4 = *(_DWORD *)(a1 + 64);
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v4 == 2 )
  {
    TtStopTimer(*(_QWORD *)(v1 + 336), (__int64 *)(a1 + 72));
    v7 = (*(_BYTE *)(a1 + 69) & 0x10) == 0;
    *(_BYTE *)(a1 + 71) = 0;
    if ( !v7 )
      IppNotifyNeighborResolution(a1);
    goto LABEL_9;
  }
  v6 = (unsigned int)(*(_DWORD *)(a1 + 64) - 4);
  if ( *(_DWORD *)(a1 + 64) == 4 )
  {
LABEL_9:
    if ( (byte_1C0222708 & 8) != 0 )
      IppTraceNeighborState(a1, 5LL, 3LL);
    *(_DWORD *)(a1 + 64) = 5;
    LOBYTE(v6) = 1;
    IppUpdateNeighborReachability(a1, v6, 0LL);
    v4 = *(_DWORD *)(a1 + 64);
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 64) == 5 )
  {
LABEL_12:
    *(_DWORD *)(a1 + 32) = v5;
    *(_DWORD *)(a1 + 24) = v5;
  }
  v8 = v4 - 5;
  if ( v8 )
  {
    if ( v8 != 1 )
      v3 = *(_DWORD *)(v1 + 452);
  }
  else
  {
    v9 = v5 - *(_DWORD *)(a1 + 32);
    v3 = *(_DWORD *)(v1 + 452);
    if ( v9 < v3 )
      v3 = v9;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}
