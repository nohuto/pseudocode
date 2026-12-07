/*
 * XREFs of IppConfirmNeighborReachability
 * Callers:
 *     IpNlpConfirmForwardReachability
 * Callees:
 *     IppNotifyNeighborResolution
 *     IppTraceNeighborState
 *     IppUpdateNeighborReachability
 *     TtStopTimer
 */

__int64 __fastcall IppConfirmNeighborReachability(__int64 a1)
{
  __int64 v1; // rbp
  unsigned int v3; // edi
  int v4; // ecx
  unsigned __int64 v5; // rsi
  bool v6; // zf
  int v7; // ecx
  unsigned int v8; // esi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 296), &LockHandle);
  v3 = 0;
  while ( *(_DWORD *)(v1 + 304) )
  {
    ;
  }
  v4 = *(_DWORD *)(a1 + 64);
  v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( v4 == 2 )
  {
    TtStopTimer(*(_QWORD *)(v1 + 336), a1 + 72);
    v6 = (*(_BYTE *)(a1 + 69) & 0x10) == 0;
    *(_BYTE *)(a1 + 71) = 0;
    if ( !v6 )
    {
      IppNotifyNeighborResolution(a1);
    }
    goto LABEL_9;
  }
  if ( *(_DWORD *)(a1 + 64) == 4 )
  {
LABEL_9:
    if ( (unk_1C0222708 & 8) != 0 )
    {
      IppTraceNeighborState(a1, 5, 3);
    }
    *(_DWORD *)(a1 + 64) = 5;
    IppUpdateNeighborReachability(a1, 1, 0);
    v4 = *(_DWORD *)(a1 + 64);
    goto LABEL_12;
  }
  if ( *(_DWORD *)(a1 + 64) == 5 )
  {
LABEL_12:
    *(_DWORD *)(a1 + 32) = v5;
    *(_DWORD *)(a1 + 24) = v5;
  }
  v7 = v4 - 5;
  if ( v7 )
  {
    if ( v7 != 1 )
    {
      v3 = *(_DWORD *)(v1 + 452);
    }
  }
  else
  {
    v8 = v5 - *(_DWORD *)(a1 + 32);
    v3 = *(_DWORD *)(v1 + 452);
    if ( v8 < v3 )
    {
      v3 = v8;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v3;
}
