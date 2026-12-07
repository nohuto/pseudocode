/*
 * XREFs of RtlpHpLfhSubsegmentFreeBlock
 * Callers:
 *     ExFreeHeapPool
 *     RtlpHpFreeHeap
 *     RtlpHpLfhSlotAllocate
 *     RtlpHpSegFree
 * Callees:
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhSubsegmentDecommitPages
 *     RtlpLogHeapFailure
 */

__int64 __fastcall RtlpHpLfhSubsegmentFreeBlock(__int64 a1, __int64 a2, unsigned __int64 a3, char a4)
{
  unsigned int v4; // r12d
  signed __int64 *v5; // r14
  int v7; // ebx
  signed __int64 v9; // r13
  unsigned int v10; // edx
  __int64 v11; // rcx
  unsigned int v12; // eax
  char v13; // cl
  unsigned __int64 v14; // r10
  int v15; // edx
  unsigned __int16 v16; // ax
  unsigned int v17; // ecx
  signed __int64 *v18; // r9
  char v19; // cl
  int v20; // r11d
  __int64 v21; // rax
  __int64 v22; // r9
  char *v23; // r8
  char *v24; // rcx
  __int64 v25; // r10
  int v26; // edx
  signed __int16 v27; // ax
  int v28; // r15d
  int v29; // ebp
  unsigned __int16 v30; // dx
  signed __int64 v32; // rdi
  int v33; // ecx
  KIRQL v34; // al
  int v35; // r10d
  char v36; // al
  signed __int64 v37; // r8
  _QWORD *v38; // r9
  signed __int64 v39; // rcx
  _QWORD *v40; // rdx
  signed __int64 *v41; // r8
  signed __int64 **v42; // rax
  signed __int64 **v43; // rax
  LONG *v44; // r13
  unsigned __int8 v45; // r13
  __int64 v46; // rdx
  struct _KTHREAD *v47; // rcx
  bool v48; // zf
  unsigned __int64 v49; // rdx
  unsigned __int8 v50; // cl
  struct _KPRCB *v51; // r10
  _DWORD *v52; // r9
  int v53; // eax
  __int64 v54; // rax
  LONG *v55; // r13
  __int64 v56; // rdx
  struct _KTHREAD *v57; // rcx
  unsigned __int8 v58; // al
  struct _KPRCB *v59; // r9
  int v60; // eax
  _DWORD *v61; // r8
  unsigned __int8 v62; // r13
  struct _KTHREAD *CurrentThread; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v67; // eax
  signed __int64 v68; // rax
  LONG *SpinLock; // [rsp+30h] [rbp-58h]
  unsigned __int8 v71; // [rsp+98h] [rbp+10h]
  unsigned int v72; // [rsp+A0h] [rbp+18h]

  v4 = 0;
  v71 = -1;
  v5 = (signed __int64 *)a2;
  v7 = qword_140C6B388 ^ *(_DWORD *)(a2 + 40) ^ ((unsigned int)a2 >> 12);
  v9 = 0LL;
  if ( a3 )
  {
    v10 = a3 - (((unsigned int)qword_140C6B388 ^ *(_DWORD *)(a2 + 40) ^ ((unsigned int)a2 >> 12)) >> 16) - a2;
    v11 = *(_QWORD *)(a1
                    + 8LL
                    * *((unsigned __int8 *)RtlpLfhBucketIndexMap + (((unsigned int)(unsigned __int16)v7 + 15) >> 4))
                    + 128);
    v12 = *(_DWORD *)(v11 + 72);
    v13 = *(_BYTE *)(v11 + 76);
    if ( v12 )
    {
      v14 = (v10 * (unsigned __int64)v12) >> v13;
      v15 = v10 - v14 * (unsigned __int16)v7;
    }
    else
    {
      LODWORD(v14) = v10 >> v13;
      v15 = ((1 << v13) - 1) & v10;
    }
    if ( v15 )
    {
      return v4;
    }
    v16 = *((_WORD *)v5 + 18);
    v17 = 2 * v14;
    if ( v16 >= (unsigned __int16)v14 )
    {
      v16 = v14;
    }
    *((_WORD *)v5 + 18) = v16;
    v18 = &v5[(unsigned __int64)v17 >> 6];
    _m_prefetchw(v18 + 6);
    if ( (((unsigned __int64)_InterlockedAnd64(v18 + 6, ~(3LL << (v17 & 0x3F))) >> (v17 & 0x3F)) & 1) == 0 )
    {
      RtlpLogHeapFailure(17, *(_QWORD *)a1, a3, (__int64)v5, (unsigned int)v14, 0LL);
      return v4;
    }
    if ( *((_BYTE *)v5 + 45) > 1u )
    {
      v19 = *((_BYTE *)v5 + 44);
      v20 = a3 - (_DWORD)v5;
      v21 = (unsigned int)(a3 - (_DWORD)v5) >> v19;
      v22 = 2 * v21;
      v23 = (char *)v5 + 2 * v21 + *((unsigned __int16 *)v5 + 23);
      _m_prefetchw(v23);
      v24 = &v23[2 * ((((unsigned int)(unsigned __int16)v7 + v20 - 1) >> v19) - (unsigned int)v21) + 2];
      LODWORD(v25) = -1;
      v26 = 0;
      if ( v23 < v24 )
      {
        do
        {
          v27 = _InterlockedDecrement16((volatile signed __int16 *)v23);
          if ( v27 )
          {
            if ( v27 == -1 )
            {
              --v26;
            }
          }
          else
          {
            ++v26;
            if ( (_DWORD)v25 == -1 )
            {
              v25 = v22 >> 1;
            }
          }
          v23 += 2;
          v22 += 2LL;
        }
        while ( v23 < v24 );
        if ( v26 )
        {
          v49 = (v26 << *((_BYTE *)v5 + 44)) / 4096;
          if ( (RtlpHpLfhPerfFlags & 0x20) != 0 )
          {
            _InterlockedExchangeAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 58) + a1 + 24), v49);
          }
        }
        if ( (_DWORD)v25 != -1 )
        {
          RtlpHpLfhSubsegmentDecommitPages(a1, (__int64)v5, v25, 2u, a4);
        }
      }
    }
  }
  v28 = *((unsigned __int16 *)v5 + 17);
  LOWORD(v29) = *((_WORD *)v5 + 16);
  do
  {
    if ( !v9 && (!(_WORD)v29 || (unsigned __int16)v29 == v28 - 1) )
    {
      v32 = v5[2];
      v33 = *(unsigned __int8 *)(a1 + 57);
      v72 = v33;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            while ( !v32 )
            {
              v32 = _InterlockedCompareExchange64(v5 + 2, 3LL, 0LL);
              if ( !v32 )
              {
                return 1;
              }
            }
            if ( (v32 & 1) == 0 )
            {
              break;
            }
            v68 = _InterlockedCompareExchange64(v5 + 2, v32 & 1 | (v32 + 2) & 0xFFFFFFFFFFFFFFFEuLL, v32);
            v48 = v32 == v68;
            v32 = v68;
            if ( v48 )
            {
              return 1;
            }
            v33 = v72;
          }
          SpinLock = (LONG *)(v32 + 16);
          v9 = v32;
          v34 = RtlpHpAcquireLockExclusive((LONG *)(v32 + 16), v33);
          v32 = v5[2];
          v71 = v34;
          if ( v9 == v32 )
          {
            goto LABEL_21;
          }
          if ( !v72 )
          {
            break;
          }
          ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
          if ( (_DWORD)KiIrqlFlags
            && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
            && CurrentIrql <= 0xFu )
          {
            v62 = v71;
            if ( v71 <= 0xFu && CurrentIrql >= 2u )
            {
              CurrentPrcb = KeGetCurrentPrcb();
              SchedulerAssist = CurrentPrcb->SchedulerAssist;
              v67 = ~(unsigned __int16)(-1LL << (v71 + 1));
              v48 = (v67 & SchedulerAssist[5]) == 0;
              SchedulerAssist[5] &= v67;
              if ( v48 )
              {
                KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              }
            }
          }
          else
          {
            v62 = v71;
          }
          __writecr8(v62);
LABEL_101:
          v33 = v72;
        }
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)SpinLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)SpinLock);
        }
        KeAbPostRelease((ULONG_PTR)SpinLock);
        CurrentThread = KeGetCurrentThread();
        v33 = 0;
        v48 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v48
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery(v72, 3LL);
          goto LABEL_101;
        }
      }
    }
LABEL_21:
    v30 = v29 + 1;
    v29 = (unsigned __int16)_InterlockedCompareExchange16((volatile signed __int16 *)v5 + 16, v29 + 1, v29);
  }
  while ( v30 != v29 + 1 );
  if ( (_WORD)v29 )
  {
    if ( v29 != v28 - 1 )
    {
      goto LABEL_24;
    }
    v35 = 2;
  }
  else
  {
    v35 = 0;
  }
  v36 = *((_BYTE *)v5 + 38);
  switch ( v36 )
  {
    case 1:
      v37 = v9 + 40;
      goto LABEL_35;
    case 0:
      v37 = v9 + 24;
      v38 = (_QWORD *)(v9 + 8);
      goto LABEL_36;
    case 2:
      v37 = 0LL;
LABEL_35:
      v38 = 0LL;
LABEL_36:
      if ( v35 )
      {
        v39 = 0LL;
        v40 = 0LL;
      }
      else
      {
        v39 = v9 + 24;
        v40 = (_QWORD *)(v9 + 8);
      }
      if ( v37 )
      {
        v41 = (signed __int64 *)*v5;
        v42 = (signed __int64 **)v5[1];
        if ( *(signed __int64 **)(*v5 + 8) == v5 && *v42 == v5 )
        {
          *v42 = v41;
          v41[1] = (signed __int64)v42;
          if ( v38 )
          {
            --*v38;
          }
          goto LABEL_43;
        }
LABEL_120:
        __fastfail(3u);
      }
LABEL_43:
      *((_BYTE *)v5 + 38) = v35;
      if ( v39 )
      {
        v43 = *(signed __int64 ***)(v39 + 8);
        if ( *v43 != (signed __int64 *)v39 )
        {
          goto LABEL_120;
        }
        *v5 = v39;
        v5[1] = (signed __int64)v43;
        *v43 = v5;
        *(_QWORD *)(v39 + 8) = v5;
        if ( v40 )
        {
          ++*v40;
        }
        v5 = 0LL;
      }
      if ( (*(_BYTE *)v9 & 1) == 0 && *(_QWORD *)(v9 + 8) > 8uLL )
      {
        v5 = *(signed __int64 **)v39;
        v54 = **(_QWORD **)v39;
        if ( *(_QWORD *)(*(_QWORD *)v39 + 8LL) != v39 || *(signed __int64 **)(v54 + 8) != v5 )
        {
          goto LABEL_120;
        }
        *(_QWORD *)v39 = v54;
        *(_QWORD *)(v54 + 8) = v39;
        --*v40;
        *((_BYTE *)v5 + 38) = 2;
      }
      if ( v5 && *((_BYTE *)v5 + 38) == 2 )
      {
        v5[2] = 0LL;
      }
      break;
  }
  v44 = (LONG *)(v9 + 16);
  if ( *(_BYTE *)(a1 + 57) )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v44);
    if ( (_DWORD)KiIrqlFlags && (v50 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0) && v50 <= 0xFu )
    {
      v45 = v71;
      if ( v71 <= 0xFu && v50 >= 2u )
      {
        v51 = KeGetCurrentPrcb();
        v52 = v51->SchedulerAssist;
        v53 = ~(unsigned __int16)(-1LL << (v71 + 1));
        v48 = (v53 & v52[5]) == 0;
        v52[5] &= v53;
        if ( v48 )
        {
          KiRemoveSystemWorkPriorityKick(v51);
        }
      }
    }
    else
    {
      v45 = v71;
    }
    __writecr8(v45);
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v44, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v44);
    }
    KeAbPostRelease((ULONG_PTR)v44);
    v47 = KeGetCurrentThread();
    v48 = v47->SpecialApcDisable++ == -1;
    if ( v48 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v47->ApcState.ApcListHead[0].Flink != &v47->152 )
    {
      KiCheckForKernelApcDelivery(v47, v46);
    }
  }
  v9 = 0LL;
  if ( v5 )
  {
    RtlpHpLfhBucketAddSubsegment(
      a1,
      *(_QWORD *)(a1
                + 8LL * *((unsigned __int8 *)RtlpLfhBucketIndexMap + (((unsigned int)(unsigned __int16)v7 + 15) >> 4))
                + 128),
      (__int64)v5,
      a4);
  }
LABEL_24:
  v4 = 1;
  if ( v9 )
  {
    v55 = (LONG *)(v9 + 16);
    if ( *(_BYTE *)(a1 + 57) )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v55);
      if ( (_DWORD)KiIrqlFlags )
      {
        v58 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v58 <= 0xFu && v71 <= 0xFu && v58 >= 2u )
        {
          v59 = KeGetCurrentPrcb();
          v60 = ~(unsigned __int16)(-1LL << (v71 + 1));
          v61 = v59->SchedulerAssist;
          v48 = (v60 & v61[5]) == 0;
          v61[5] &= v60;
          if ( v48 )
          {
            KiRemoveSystemWorkPriorityKick(v59);
          }
        }
      }
      __writecr8(v71);
    }
    else
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v55, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v55);
      }
      KeAbPostRelease((ULONG_PTR)v55);
      v57 = KeGetCurrentThread();
      v48 = v57->SpecialApcDisable++ == -1;
      if ( v48 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v57->ApcState.ApcListHead[0].Flink != &v57->152 )
      {
        KiCheckForKernelApcDelivery(v57, v56);
      }
    }
  }
  return v4;
}
