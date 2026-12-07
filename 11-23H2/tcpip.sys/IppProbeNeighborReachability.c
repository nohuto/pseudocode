/*
 * XREFs of IppProbeNeighborReachability
 * Callers:
 *     IppFindNextHopAtDpc
 * Callees:
 *     IppStartNeighborTimer
 *     IppTraceNeighborState
 */

void __fastcall IppProbeNeighborReachability(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // rbp
  __int64 v4; // rdx
  unsigned __int64 v5; // rsi
  char v6; // dl
  char v7; // al
  unsigned int v8; // ecx
  unsigned __int16 v9; // di
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(v1 + 8);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = (v4 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v4) >> 1)) >> 8;
  if ( (*(_DWORD *)(*(_QWORD *)(v3 + 48) + 36LL) & 0x10) != 0 && *(_DWORD *)(v1 + 88) == 1 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 296), &LockHandle);
    while ( *(_DWORD *)(v3 + 304) )
    {
      ;
    }
    v6 = *(_BYTE *)(a1 + 68);
    if ( !v6 && (*(_BYTE *)(v3 + 411) & 8) == 0 )
    {
      goto LABEL_28;
    }
    v7 = *(_BYTE *)(a1 + 69);
    if ( (v7 & 8) == 0 )
    {
      goto LABEL_28;
    }
    v8 = v5 - *(_DWORD *)(a1 + 32);
    if ( v8 >= 0x78 )
    {
      v9 = 1;
    }
    else
    {
      v9 = 120 - v8;
    }
    if ( v6 )
    {
      *(_BYTE *)(a1 + 69) = v7 | 0x40;
    }
    v10 = *(_DWORD *)(a1 + 64);
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( !v11 || (v12 = v11 - 1) == 0 )
      {
        if ( !*(_BYTE *)(a1 + 71) )
        {
          *(_BYTE *)(a1 + 71) = 1;
        }
        goto LABEL_28;
      }
      v13 = v12 - 2;
      if ( v13 )
      {
        if ( (unsigned int)(v13 - 1) < 2 )
        {
LABEL_28:
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          return;
        }
      }
      else
      {
        if ( (unk_1C0222708 & 8) != 0 )
        {
          IppTraceNeighborState(a1, 2, 5);
        }
        *(_DWORD *)(a1 + 64) = 2;
      }
    }
    else
    {
      if ( (unk_1C0222708 & 8) != 0 )
      {
        IppTraceNeighborState(a1, 1, 5);
      }
      *(_DWORD *)(a1 + 64) = 1;
    }
    *(_BYTE *)(a1 + 71) = 1;
    IppStartNeighborTimer(v3 + 312, a1, v5, v9);
    goto LABEL_28;
  }
}
