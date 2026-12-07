/*
 * XREFs of RtlpHpLfhBucketUpdateAffinityMapping
 * Callers:
 *     RtlpHpLfhSlotAllocate
 * Callees:
 *     __security_check_cookie
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeGetCurrentProcessorNumberEx
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpLfhBucketAllocateSlot
 */

void __fastcall RtlpHpLfhBucketUpdateAffinityMapping(__int64 a1, __int64 a2)
{
  char CurrentProcessorNumber; // al
  unsigned int v5; // edx
  unsigned int v6; // ecx
  struct _KTHREAD *CurrentThread; // rdx
  __int64 v8; // r13
  __int64 v9; // rbx
  volatile signed __int64 *v10; // rdi
  KIRQL v11; // al
  unsigned __int8 *v12; // rdx
  unsigned __int64 v13; // r14
  unsigned __int8 *v14; // r10
  unsigned int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rbx
  unsigned int v19; // edx
  _BYTE *v20; // r8
  unsigned __int8 v21; // al
  __int64 v22; // rdx
  struct _KTHREAD *v23; // rcx
  bool v24; // zf
  __int64 v25; // r8
  __int64 Slot; // rax
  __int64 v27; // rdx
  struct _KTHREAD *v28; // rcx
  unsigned __int8 v29; // al
  struct _KPRCB *v30; // r9
  _DWORD *v31; // r8
  int v32; // ecx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v36; // edx
  signed __int32 v37[8]; // [rsp+0h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+20h] [rbp-98h]
  _BYTE v39[64]; // [rsp+30h] [rbp-88h] BYREF

  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  v5 = *(unsigned __int8 *)(a1 + 56);
  v6 = CurrentProcessorNumber & 0x3F;
  if ( v6 >= v5 )
  {
    if ( v6 == v5 || (_BYTE)v5 == 1 )
    {
      v6 = 0;
    }
    else
    {
      v6 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + -1 - v5 + v6);
    }
  }
  CurrentThread = KeGetCurrentThread();
  v8 = v6;
  v9 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 88) + v6);
  if ( BYTE5(CurrentThread[1].Spare18) != v6 )
  {
    BYTE5(CurrentThread[1].Spare18) = v6;
    return;
  }
  memset(v39, 0, sizeof(v39));
  v10 = (volatile signed __int64 *)(a2 + 80);
  v11 = RtlpHpAcquireLockExclusive((LONG *)(a2 + 80), *(unsigned __int8 *)(a1 + 57));
  v12 = *(unsigned __int8 **)(a2 + 88);
  v13 = v11;
  v14 = &v12[v8];
  if ( (_BYTE)v9 != v12[v8] )
  {
    goto LABEL_16;
  }
  v15 = *(unsigned __int8 *)(a1 + 56);
  if ( (_BYTE)v15 )
  {
    v16 = *(unsigned __int8 *)(a1 + 56);
    do
    {
      v17 = *v12++;
      ++v39[v17];
      --v16;
    }
    while ( v16 );
  }
  if ( v39[v9] == 1 )
  {
    goto LABEL_16;
  }
  v18 = (unsigned int)(v9 + 1);
  v19 = v18;
  if ( (unsigned int)v18 < v15 )
  {
    v20 = &v39[(unsigned int)v18];
    do
    {
      if ( !*v20 )
      {
        break;
      }
      if ( *v20 < v39[v18] )
      {
        v18 = v19;
      }
      ++v19;
      ++v20;
    }
    while ( v19 < v15 );
  }
  if ( v39[v18] )
  {
    *v14 = v18;
LABEL_16:
    if ( *(_BYTE *)(a1 + 57) )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a2 + 80));
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v13 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v36 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v13 + 1));
          v24 = (v36 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v36;
          if ( v24 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v13);
    }
    else
    {
      if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 80));
      }
      KeAbPostRelease(a2 + 80);
      v23 = KeGetCurrentThread();
      v24 = v23->SpecialApcDisable++ == -1;
      if ( v24 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v23->ApcState.ApcListHead[0].Flink != &v23->152 )
      {
        KiCheckForKernelApcDelivery(v23, v22);
      }
    }
    return;
  }
  v21 = *(_BYTE *)(a2 + 77);
  if ( v21 < 0x1Eu )
  {
    *(_BYTE *)(a2 + 77) = v21 + 1;
    goto LABEL_16;
  }
  if ( *(_BYTE *)(a1 + 57) )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a2 + 80));
    if ( (_DWORD)KiIrqlFlags )
    {
      v29 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && (unsigned __int8)v13 <= 0xFu && v29 >= 2u )
      {
        v30 = KeGetCurrentPrcb();
        v31 = v30->SchedulerAssist;
        v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v13 + 1));
        v24 = (v32 & v31[5]) == 0;
        v31[5] &= v32;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick(v30);
        }
      }
    }
    __writecr8(v13);
  }
  else
  {
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 80));
    }
    KeAbPostRelease(a2 + 80);
    v28 = KeGetCurrentThread();
    v24 = v28->SpecialApcDisable++ == -1;
    if ( v24 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v28->ApcState.ApcListHead[0].Flink != &v28->152 )
    {
      KiCheckForKernelApcDelivery(v28, v27);
    }
  }
  v25 = *(_QWORD *)(a2 + 96);
  v38 = 2LL;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)(v25 + 8 * v18), 2LL, 0LL) )
  {
    Slot = RtlpHpLfhBucketAllocateSlot(a1, a2, v18);
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 8 * v18) = Slot;
    if ( Slot )
    {
      _InterlockedOr(v37, 0);
      *(_BYTE *)(a2 + 2) = v18 + 1;
      *(_BYTE *)(*(_QWORD *)(a2 + 88) + v8) = v18;
      *(_BYTE *)(a2 + 77) = 0;
    }
  }
}
