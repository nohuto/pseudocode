/*
 * XREFs of RtlpHpSegPageRangeAllocate
 * Callers:
 *     RtlpHpSegAlloc
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeYieldProcessorEx
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegHeapAddSegment
 *     RtlpHpSegLargeRangeAllocate
 *     RtlpHpSegLockAcquire
 *     RtlpHpSegSegmentAllocate
 *     RtlpHpSegSegmentInitialize
 *     RtlRbRemoveNode
 */

__int64 __fastcall RtlpHpSegPageRangeAllocate(unsigned __int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // esi
  int v4; // r13d
  char v6; // cl
  unsigned int v7; // r13d
  unsigned int v8; // ebx
  int v10; // ebp
  __int64 CurrentIrql; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // r14
  unsigned __int64 v14; // rdx
  int v15; // ecx
  unsigned __int64 v16; // rax
  int v17; // ebx
  unsigned __int16 v18; // ax
  int v19; // ecx
  unsigned int v20; // ebx
  bool v21; // zf
  __m128i v22; // xmm0
  volatile signed __int64 *v23; // r15
  unsigned __int8 v24; // bp
  __int64 result; // rax
  int v26; // ecx
  unsigned __int64 v27; // rbx
  __int16 v28; // r8
  unsigned __int64 v29; // r11
  __int16 v30; // r9
  __int16 v31; // r10
  unsigned __int64 v32; // rbp
  unsigned __int64 v33; // rcx
  char *v34; // rcx
  char v35; // dl
  __int64 v36; // rdx
  struct _KTHREAD *v37; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int8 v39; // bp
  int v40; // r8d
  unsigned __int64 v41; // rbp
  __int64 v42; // rdx
  struct _KTHREAD *v43; // rcx
  _DWORD *SchedulerAssist; // r9
  int v45; // r8d
  unsigned __int8 v46; // cl
  struct _KPRCB *v47; // r10
  _DWORD *v48; // r9
  int v49; // eax
  unsigned __int8 v50; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v52; // r8
  int v53; // eax
  __int64 retaddr; // [rsp+68h] [rbp+0h]
  int v55; // [rsp+78h] [rbp+10h] BYREF
  int v56; // [rsp+80h] [rbp+18h]
  __int64 v57; // [rsp+88h] [rbp+20h]

  v3 = 1;
  v4 = a2 - 1;
  v6 = *(_BYTE *)(a1 + 9);
  LOBYTE(a2) = -1;
  v57 = a2;
  v7 = (unsigned int)((1 << v6) + v4) >> v6;
  v8 = v7 << 24;
  v10 = a3 & 1;
  v56 = v10;
  if ( (a3 & 1) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v57 = CurrentIrql;
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( (_BYTE)CurrentIrql == 2 )
        {
          LODWORD(CurrentIrql) = 4;
        }
        else
        {
          CurrentIrql = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 4;
        }
        v45 = CurrentIrql | SchedulerAssist[5];
        LOBYTE(CurrentIrql) = v57;
        SchedulerAssist[5] = v45;
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
      {
        ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(a1 + 64), CurrentIrql);
      }
      else
      {
        v55 = 0;
        if ( _interlockedbittestandset((volatile signed __int32 *)(a1 + 64), 0x1Fu) )
        {
          v55 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(a1 + 64), CurrentIrql);
        }
        while ( (*(_DWORD *)(a1 + 64) & 0xBFFFFFFF) != 0x80000000 )
        {
          if ( (*(_DWORD *)(a1 + 64) & 0x40000000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(a1 + 64), 0x40000000u);
          }
          KeYieldProcessorEx(&v55);
        }
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 64), 0);
      LOBYTE(v57) = -1;
    }
  }
  v12 = *(_QWORD *)(a1 + 104);
  v13 = *(_QWORD *)(a1 + 96);
  if ( (v12 & 1) == 0 )
  {
LABEL_12:
    v14 = 0LL;
    v15 = v12 & 1;
    if ( !v13 )
    {
      goto LABEL_18;
    }
    while ( 1 )
    {
      if ( v8 < *(_DWORD *)(v13 + 28) )
      {
        v16 = *(_QWORD *)v13;
        v14 = v13;
        if ( v15 && v16 )
        {
          v13 ^= v16;
          goto LABEL_17;
        }
      }
      else
      {
        if ( v8 <= *(_DWORD *)(v13 + 28) )
        {
          goto LABEL_19;
        }
        v16 = *(_QWORD *)(v13 + 8);
        if ( v15 && v16 )
        {
          v13 ^= v16;
          goto LABEL_17;
        }
      }
      v13 = v16;
LABEL_17:
      if ( !v13 )
      {
        goto LABEL_18;
      }
    }
  }
  if ( v13 )
  {
    v13 ^= a1 + 96;
    goto LABEL_12;
  }
  v14 = 0LL;
LABEL_18:
  v13 = v14;
LABEL_19:
  if ( v13 )
  {
    v17 = a3 & 0x800000;
    if ( (a3 & 0x800000) != 0 )
    {
      v13 = RtlpHpSegLargeRangeAllocate(a1, v13, v7, 1);
    }
    else
    {
      RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 96), (PRTL_BALANCED_NODE)v13);
      *(_OWORD *)v13 = 0LL;
      *(_QWORD *)(v13 + 16) = 0LL;
      v18 = ~(unsigned __int16)*(_DWORD *)(v13 + 28);
      *(_DWORD *)v13 = -857879331;
      _InterlockedExchangeAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 22) + a1 + 16), -(__int64)v18);
    }
    if ( v13 )
    {
LABEL_23:
      v19 = *(unsigned __int8 *)(v13 + 31);
      if ( v19 == v7 )
      {
        v20 = v7 - 1;
      }
      else
      {
        v26 = v19 - v7;
        v27 = (unsigned __int8)v26;
        v28 = 0;
        v29 = v13 + 32LL * v7;
        v30 = 0;
        v31 = 0;
        v32 = v29 + 32LL * (unsigned __int8)v26;
        *(_BYTE *)(v29 + 24) |= 2u;
        *(_BYTE *)(32LL * (unsigned int)(v26 - 1) + v29 + 31) = v26 - 1;
        v33 = v29;
        *(_BYTE *)(v29 + 31) = v27;
        if ( v29 < v32 )
        {
          if ( v27 < 2 )
          {
            goto LABEL_42;
          }
          do
          {
            v28 += *(unsigned __int8 *)(v33 + 25);
            v30 += *(unsigned __int8 *)(v33 + 57);
            v33 += 64LL;
          }
          while ( v33 < v32 - 32 );
          if ( v33 < v32 )
          {
LABEL_42:
            v31 = *(unsigned __int8 *)(v33 + 25);
          }
          v31 += v28 + v30;
        }
        *(_DWORD *)v29 = -857879331;
        *(_WORD *)(v29 + 28) = ~v31;
        *(_BYTE *)(32LL * (v7 - 1) + v13 + 31) = v7 - 1;
        *(_BYTE *)(v13 + 31) = v7;
        *(_WORD *)(v13 + 28) = ~(~*(_WORD *)(v13 + 28) + *(_WORD *)(v29 + 28) + 1);
        v20 = v7 - 1;
        if ( v29 )
        {
          RtlpHpSegFreeRangeInsert(a1, v13 + 32LL * v7, 0);
        }
      }
      *(_BYTE *)(v13 + 24) |= (unsigned __int8)(4 * ((a3 >> 26) & 3)) | 1;
      v21 = v56 == 0;
      *(_BYTE *)(32LL * v20 + v13 + 24) |= 1u;
      if ( v21 )
      {
        v22 = *(__m128i *)(a1 + 40);
        v23 = (volatile signed __int64 *)(a1 + 64);
        if ( (_mm_cvtsi128_si32(v22) & 1) != 0 )
        {
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
          {
            ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v23, retaddr);
          }
          else
          {
            *(_DWORD *)v23 = 0;
          }
          v24 = v57;
          if ( (_DWORD)KiIrqlFlags )
          {
            v50 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v50 <= 0xFu && (unsigned __int8)v57 <= 0xFu && v50 >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              v52 = CurrentPrcb->SchedulerAssist;
              v53 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v57 + 1));
              v21 = (v53 & v52[5]) == 0;
              v52[5] &= v53;
              if ( v21 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          __writecr8(v24);
        }
        else
        {
          if ( (_InterlockedExchangeAdd64(v23, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v23);
          }
          KeAbPostRelease((ULONG_PTR)v23);
          v37 = KeGetCurrentThread();
          v21 = v37->SpecialApcDisable++ == -1;
          if ( v21 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v37->ApcState.ApcListHead[0].Flink != &v37->152 )
          {
            KiCheckForKernelApcDelivery(v37, v36);
          }
        }
      }
      if ( v20 > 1 )
      {
        v34 = (char *)(v13 + 56);
        do
        {
          v34[7] = v3++;
          v35 = *v34;
          v34 += 32;
          *(v34 - 32) = v35 | 1;
        }
        while ( v3 < v20 );
      }
      return v13;
    }
  }
  else
  {
    v17 = a3 & 0x800000;
  }
  if ( !v10 )
  {
    if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
      v39 = v57;
      if ( (_DWORD)KiIrqlFlags )
      {
        v46 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v46 <= 0xFu && (unsigned __int8)v57 <= 0xFu && v46 >= 2u )
        {
          v47 = KeGetCurrentPrcb();
          v48 = v47->SchedulerAssist;
          v49 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v57 + 1));
          v21 = (v49 & v48[5]) == 0;
          v48[5] &= v49;
          if ( v21 )
          {
            KiRemoveSystemWorkPriorityKick(v47);
          }
        }
      }
      __writecr8(v39);
    }
    else
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 64), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 64));
      }
      KeAbPostRelease(a1 + 64);
      v43 = KeGetCurrentThread();
      v21 = v43->SpecialApcDisable++ == -1;
      if ( v21 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v43->ApcState.ApcListHead[0].Flink != &v43->152 )
      {
        KiCheckForKernelApcDelivery(v43, v42);
      }
      v17 = a3 & 0x800000;
    }
  }
  v40 = 0;
  if ( v17 || (*(_BYTE *)(a1 + 13) & 7) == 3 && (BYTE1(*(_QWORD *)(a1 + 40)) == 3 || BYTE1(*(_QWORD *)(a1 + 40)) == 2) )
  {
    v40 = 2;
  }
  result = RtlpHpSegSegmentAllocate(a1, 0, v40);
  v41 = result;
  if ( result )
  {
    RtlpHpSegSegmentInitialize((_BYTE *)a1, result, 0);
    v13 = v41 + 32LL * *(unsigned __int8 *)(a1 + 10);
    LOBYTE(v57) = RtlpHpSegLockAcquire(a1, a3);
    RtlpHpSegHeapAddSegment(a1, v41);
    if ( v17 )
    {
      v13 = RtlpHpSegLargeRangeAllocate(a1, v13, v7, 0);
    }
    goto LABEL_23;
  }
  return result;
}
