/*
 * XREFs of TcpProcessExpiredSynTcbTimers
 * Callers:
 *     TcpPeriodicTimeoutHandler
 * Callees:
 *     TcpCloseSynTcb
 *     TcpCountSynRcvdRetryInPartition
 *     TcpDereferenceSynTcb
 *     TcpRetransmitSynTcbSend
 *     TcpStartTimerSynTcb
 */

void __fastcall TcpProcessExpiredSynTcbTimers(__int64 a1, unsigned int a2)
{
  PKSPIN_LOCK v2; // rbx
  KSPIN_LOCK *v5; // rcx
  KSPIN_LOCK *v6; // rsi
  __int64 v7; // rcx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 v9; // rbx
  KSPIN_LOCK *v10; // rbp
  KSPIN_LOCK *v11; // rcx
  int v12; // eax
  char v13; // r14
  __int64 v14; // rax
  bool v15; // zf
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rax
  PKSPIN_LOCK v20; // rbp
  char v21; // al
  __int64 v22; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(PKSPIN_LOCK *)a1;
  v5 = *(KSPIN_LOCK **)a1;
  v6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLockAtDpcLevel(v5, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
  {
    ;
  }
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(a1 + 64) + 4720LL) )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( (int)(a2 - *(_DWORD *)(v7 + 4724)) < 0 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      BYTE2(TimerTable[51 * HIDWORD(KeGetPcr()[1].LockArray) + 50]) = 1;
    }
    else
    {
      RtlUpdateCurrentTimerWheelTick(v7 + 4720, a2);
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64) + 4720LL);
      if ( NextExpiredTimerWheelEntry )
      {
        v6 = (KSPIN_LOCK *)(NextExpiredTimerWheelEntry - 184);
        _InterlockedIncrement((volatile signed __int32 *)(NextExpiredTimerWheelEntry - 184 + 8));
      }
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      while ( v6 )
      {
        v9 = (__int64)v6;
        v10 = v6;
        v11 = v6;
        v6 = 0LL;
        KeAcquireSpinLockAtDpcLevel(v11);
        v12 = *((_DWORD *)v10 + 51);
        v13 = 0;
        if ( v12 )
        {
          v14 = (unsigned int)(v12 - *((_DWORD *)v10 + 50));
          if ( (int)v14 <= 0 )
          {
            v15 = *(_BYTE *)(v9 + 136) == 1;
            *((_DWORD *)v10 + 51) = 0;
            if ( v15 )
            {
              TcpCloseSynTcb(v9, 0, 2u);
            }
            else
            {
              v16 = *(unsigned __int8 *)(v9 + 137);
              v17 = (unsigned int)(v16 + 1);
              *(_BYTE *)(v9 + 137) = v16 + 1;
              if ( (_BYTE)v16 == *(_BYTE *)(v9 + 174) )
              {
                LODWORD(v14) = HIDWORD(KeGetPcr()[1].LockArray);
                v18 = 3 * v14;
                v19 = *(_QWORD *)(v9 + 72);
                ++*(_DWORD *)((v18 << 6) + *(_QWORD *)(v19 + 128) + 8);
                LODWORD(v19) = HIDWORD(KeGetPcr()[1].LockArray);
                --*(_DWORD *)(192 * v19 + *(_QWORD *)(*(_QWORD *)(v9 + 72) + 128LL) + 68);
                TcpCloseSynTcb(v9, 0, 2u);
              }
              else if ( SynDropRate )
              {
                TcpStartTimerSynTcb(v9, v17, *(unsigned __int16 *)(v9 + 172) << (v16 + 1));
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
              }
              else
              {
                v13 = 1;
                TcpRetransmitSynTcbSend(v9, v17);
              }
            }
            KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v9);
          }
        }
        v20 = *(PKSPIN_LOCK *)a1;
        KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)a1, &LockHandle);
        while ( *((_DWORD *)v20 + 2) )
        {
          ;
        }
        if ( (*(_BYTE *)(v9 + 138) & 1) != 0 )
        {
          if ( v13 )
          {
            v21 = *(_BYTE *)(v9 + 139);
            if ( (v21 & 1) == 0 )
            {
              *(_BYTE *)(v9 + 139) = v21 | 1;
              TcpCountSynRcvdRetryInPartition(a1);
            }
          }
        }
        RtlReturnTimerWheelEntry(*(_QWORD *)(a1 + 64) + 4720LL, v9 + 184);
        v22 = RtlGetNextExpiredTimerWheelEntry(*(_QWORD *)(a1 + 64) + 4720LL);
        if ( v22 )
        {
          v6 = (KSPIN_LOCK *)(v22 - 184);
          _InterlockedIncrement((volatile signed __int32 *)(v22 - 184 + 8));
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v9);
        TcpDereferenceSynTcb((volatile signed __int32 *)v9);
      }
    }
  }
}
