/*
 * XREFs of RtlpHpFixedVsFree
 * Callers:
 *     <none>
 * Callees:
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     RtlClearBitsEx
 *     RtlpHpAcquireLockExclusive
 *     RtlpLogHeapFailure
 */

void __fastcall RtlpHpFixedVsFree(__int64 a1, unsigned __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v6; // rsi
  __int64 v7; // r11
  __int64 v8; // r12
  unsigned int v10; // r15d
  unsigned __int8 v11; // r14
  __m128i v12; // xmm0
  unsigned __int64 *v13; // rdx
  bool v14; // zf
  bool i; // zf
  unsigned __int64 v16; // r8
  unsigned __int64 *v17; // r9
  KIRQL v18; // al
  int v19; // eax
  LONG *v20; // rdi
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v25; // eax
  _RTL_BITMAP_EX v26; // [rsp+30h] [rbp-38h] BYREF
  __int64 v27; // [rsp+70h] [rbp+8h]

  v4 = (unsigned __int64)a3 >> 12;
  v6 = (a2 - a1) >> 12;
  v7 = a3;
  v8 = a4;
  v27 = a3;
  v10 = a4 & 1;
  if ( (a4 & 1) != 0 )
  {
    v11 = -1;
  }
  else
  {
    v18 = RtlpHpAcquireLockExclusive((LONG *)(a1 + 24), *(_DWORD *)(a1 + 32));
    v7 = v27;
    v11 = v18;
  }
  v12 = *(__m128i *)(a1 + 48);
  v26.SizeOfBitMap = *(_QWORD *)(a1 + 48);
  v26.Buffer = (unsigned __int64 *)(a1 ^ _mm_srli_si128(v12, 8).m128i_u64[0]);
  if ( v6 >= v26.SizeOfBitMap )
  {
    goto LABEL_15;
  }
  if ( v4 <= 1 )
  {
    if ( v4 == 1 && _bittest64((const signed __int64 *)&v26.Buffer[v6 >> 6], v6 & 0x3F) )
    {
      goto LABEL_11;
    }
LABEL_15:
    RtlpLogHeapFailure(8, a1, a2, v7, v8, 0LL);
    __fastfail(0x32u);
  }
  if ( v26.SizeOfBitMap - v6 < v4 )
  {
    goto LABEL_15;
  }
  v13 = &v26.Buffer[v6 >> 6];
  v16 = *v13;
  v17 = &v26.Buffer[(v6 + v4 - 1) >> 6];
  if ( v13 == v17 )
  {
    v14 = ((0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v4) << v6) & v16) == 0xFFFFFFFFFFFFFFFFuLL >> (64 - (unsigned __int8)v4) << v6;
  }
  else
  {
    for ( i = ((-1LL << v6) & v16) == -1LL << v6; ; i = *v13 == -1LL )
    {
      if ( !i )
      {
        goto LABEL_15;
      }
      if ( ++v13 == v17 )
      {
        break;
      }
    }
    v14 = ((0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v6 + (unsigned __int8)v4 - 1)) & *v13) == 0xFFFFFFFFFFFFFFFFuLL >> ~((unsigned __int8)v6 + (unsigned __int8)v4 - 1);
  }
  if ( !v14 )
  {
    goto LABEL_15;
  }
LABEL_11:
  RtlClearBitsEx(&v26, v6, v4);
  if ( !v10 )
  {
    v19 = *(_DWORD *)(a1 + 32);
    v20 = (LONG *)(a1 + 24);
    if ( v19 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v20);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v11 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v25 = ~(unsigned __int16)(-1LL << (v11 + 1));
          v14 = (v25 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v25;
          if ( v14 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v11);
    }
    else
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v20, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((_EX_RUNDOWN_REF *)v20);
      }
      KeAbPostRelease((ULONG_PTR)v20);
      CurrentThread = KeGetCurrentThread();
      v14 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v14
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
  }
}
