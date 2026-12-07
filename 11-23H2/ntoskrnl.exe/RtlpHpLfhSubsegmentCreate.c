/*
 * XREFs of RtlpHpLfhSubsegmentCreate
 * Callers:
 *     RtlpHpLfhSlotAllocate
 * Callees:
 *     _guard_dispatch_icall
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpCalculateSubsegmentSizeIndex
 *     RtlpHpAcquireLockShared
 *     RtlpHpLfhBucketComputeNewSubsegmentBlockCount
 *     RtlpHpLfhBucketSubsegmentStatsUpdate
 *     RtlpHpLfhSubsegmentInitialize
 */

__int64 __fastcall RtlpHpLfhSubsegmentCreate(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rcx
  unsigned int v7; // esi
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // esi
  unsigned int v15; // eax
  unsigned int v16; // r9d
  unsigned int v17; // eax
  KIRQL v18; // bp
  __int64 v19; // r15
  unsigned int v20; // ebx
  unsigned int v21; // ecx
  __int64 v22; // r14
  __int64 v23; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  bool v25; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v30; // edx
  unsigned int v31; // [rsp+80h] [rbp+8h]
  int v32; // [rsp+88h] [rbp+10h] BYREF
  int v33; // [rsp+90h] [rbp+18h] BYREF
  int v34; // [rsp+98h] [rbp+20h]

  v32 = 0;
  v33 = 0;
  v6 = *(unsigned __int8 *)(a2 + 1);
  v7 = (unsigned __int16)RtlpBucketBlockSizes[v6];
  v31 = v7;
  v8 = (RtlpHpLfhPerfFlags & 1) != 0 && RtlpHpLfhBucketSubsegmentStatsUpdate((volatile signed __int64 *)(a1 + 64), v6);
  v9 = RtlpHpLfhBucketComputeNewSubsegmentBlockCount(a2, v8);
  v10 = (8 * (((unsigned __int64)(unsigned int)(2 * v9) + 63) >> 6) + 63) & 0xFFFFFFF0;
  v11 = RtlpCalculateSubsegmentSizeIndex(v10 + 2 * ((v7 * v9 + v10 + 4095) >> 12) + v7 * v9);
  if ( v11 <= 0xC )
  {
    LOBYTE(v11) = 12;
  }
  v14 = 1 << v11;
  if ( (RtlpHpLfhPerfFlags & 8) != 0 && v13 <= v12 >> 6 )
  {
    v15 = RtlpCalculateSubsegmentSizeIndex(v12);
    if ( v15 <= v16 )
    {
      LOBYTE(v15) = v16;
    }
    v17 = 1 << v15;
    if ( v14 > v17 )
    {
      v14 = v17;
    }
  }
  if ( (a3 & 1) != 0 )
  {
    v18 = -1;
  }
  else
  {
    v18 = RtlpHpAcquireLockShared((LONG *)(a1 + 72), *(unsigned __int8 *)(a1 + 57));
  }
  v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, int *, int *))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 8)))(
          *(_QWORD *)a1,
          v14,
          a3,
          &v33,
          &v32);
  if ( v19 )
  {
    if ( v8 && (RtlpHpLfhPerfFlags & 2) != 0 || (v33 & 1) != 0 )
    {
      v20 = v14;
    }
    else
    {
      v20 = 2 * v31;
      v34 = 0;
      if ( ((v20 - 1) & v20) != 0 )
      {
        _BitScanReverse(&v21, v20);
        v34 = v21 + 1;
        v20 = 1 << (v21 + 1);
      }
      if ( v20 <= 0x1000 )
      {
        v20 = 4096;
      }
      if ( v20 >= v14 )
      {
        v20 = v14;
      }
    }
    if ( ((int (__fastcall *)(_QWORD, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 24)))(
           *(_QWORD *)a1,
           v19,
           v20) < 0 )
    {
      v22 = 0LL;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 16)))(
        *(_QWORD *)a1,
        v19,
        v14,
        a3);
    }
    else
    {
      RtlpHpLfhSubsegmentInitialize(v19, v14, v20, v31, a1);
      _InterlockedAdd64((volatile signed __int64 *)(a2 + 64), 1uLL);
      _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 56), *(unsigned __int16 *)(v19 + 34));
      v22 = v19;
    }
  }
  else
  {
    v22 = 0LL;
  }
  if ( (a3 & 1) == 0 )
  {
    if ( *(_BYTE *)(a1 + 57) )
    {
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 72));
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v18 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v30 = ~(unsigned __int16)(-1LL << (v18 + 1));
          v25 = (v30 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v30;
          if ( v25 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v18);
    }
    else
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)(a1 + 72));
      }
      KeAbPostRelease(a1 + 72);
      CurrentThread = KeGetCurrentThread();
      v25 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v25
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(CurrentThread, v23);
      }
    }
  }
  return v22;
}
