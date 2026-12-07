/*
 * XREFs of MiDereferenceIoPages
 * Callers:
 *     MiDeletePteRun
 *     MiMapContiguousMemoryLarge
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiReferenceIoPages
 *     MiReplaceRotateWithDemandZero
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 *     MiUnmapMdlCommon
 *     MiZeroAndFlushPtes
 *     MmUnlockPages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeBugCheckEx
 *     KeShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 *     MiIoPfnTreeLockContended
 *     MiIoSpaceGetBounds
 *     MiIsPageInIoHugeRangeTransition
 *     MiLockIoPfnTree
 *     MiUnlockIoPfnTree
 */

void __fastcall MiDereferenceIoPages(int a1, __int64 a2, ULONG_PTR a3)
{
  ULONG_PTR v3; // rbx
  unsigned __int64 v5; // rbp
  ULONG_PTR v6; // r15
  unsigned __int64 BugCheckParameter4; // rsi
  unsigned __int8 CurrentIrql; // r14
  int v9; // r10d
  int v10; // r11d
  unsigned __int64 v11; // rdi
  int v12; // ebp
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdi
  ULONG_PTR v15; // rcx
  __int64 j; // rdi
  _QWORD *i; // rax
  __int64 v18; // rax
  unsigned __int64 v19; // rbp
  unsigned __int64 v20; // r15
  _WORD *v21; // r11
  __int16 v22; // ax
  __int64 v23; // rdx
  int v24; // eax
  unsigned __int64 v25; // r10
  int v26; // eax
  _DWORD *SchedulerAssist; // r9
  __int64 v28; // rax
  unsigned __int8 v29; // al
  char v30; // cl
  unsigned __int64 v31; // rax
  unsigned __int8 v32; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v34; // eax
  _DWORD *v35; // r8
  bool v36; // zf
  signed __int32 v37[8]; // [rsp+0h] [rbp-B8h] BYREF
  int v38; // [rsp+30h] [rbp-88h]
  ULONG_PTR v39; // [rsp+38h] [rbp-80h]
  __int64 v40; // [rsp+40h] [rbp-78h]
  unsigned __int64 v41; // [rsp+48h] [rbp-70h]
  __int128 v42; // [rsp+50h] [rbp-68h] BYREF
  __int64 v43; // [rsp+60h] [rbp-58h]
  ULONG_PTR BugCheckParameter2; // [rsp+C8h] [rbp+10h]
  int v47; // [rsp+D8h] [rbp+20h]

  v43 = 0LL;
  v3 = 0LL;
  v39 = a3;
  v40 = a1;
  v47 = 1;
  v5 = ((1LL << ((unsigned __int8)dword_140C65BA0 - 12)) - 1) & a2;
  v6 = a3;
  v38 = 0;
  BugCheckParameter4 = v5;
  v41 = qword_140C69680;
  v42 = 0LL;
  BugCheckParameter2 = v5;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v28) = 4;
    if ( CurrentIrql != 2 )
    {
      v28 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v28;
  }
  MiIoSpaceGetBounds((__int64)&v42, v5);
  v11 = *((_QWORD *)&v42 + 1);
  if ( HIDWORD(v43) != 3 && v9 == v10 && v5 + a3 - 1 <= *((_QWORD *)&v42 + 1) )
  {
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_83;
    }
    v29 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v10) == 0 || v29 > 0xFu || CurrentIrql > 0xFu || v29 < 2u )
    {
      goto LABEL_83;
    }
    v30 = v10 + CurrentIrql;
LABEL_81:
    CurrentPrcb = KeGetCurrentPrcb();
    v34 = ~(unsigned __int16)(-1LL << v30);
    v35 = CurrentPrcb->SchedulerAssist;
    v36 = (v34 & v35[5]) == 0;
    v35[5] &= v34;
    if ( v36 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
    }
LABEL_83:
    __writecr8(CurrentIrql);
    return;
  }
  MiLockIoPfnTree(5);
  if ( a3 )
  {
    do
    {
      v12 = v47;
      while ( 1 )
      {
        if ( BugCheckParameter4 < (unsigned __int64)v42 || BugCheckParameter4 > v11 )
        {
          MiIoSpaceGetBounds((__int64)&v42, BugCheckParameter4);
          v11 = *((_QWORD *)&v42 + 1);
        }
        if ( HIDWORD(v43) != 3 && a1 == 1 )
        {
          break;
        }
        if ( v12 )
        {
          v3 = MiState[v40 + 2080];
          while ( v3 )
          {
            v13 = *(_QWORD *)(v3 + 24);
            if ( BugCheckParameter4 < v13 )
            {
              v3 = *(_QWORD *)v3;
            }
            else
            {
              if ( BugCheckParameter4 < v13 + 512 )
              {
                break;
              }
              v3 = *(_QWORD *)(v3 + 8);
            }
          }
          v47 = 0;
        }
        if ( !v3 )
        {
          KeBugCheckEx(0x1Au, 0x61948uLL, BugCheckParameter2, a3, BugCheckParameter4);
        }
        v14 = *(_QWORD *)(v3 + 8);
        v15 = v3;
        if ( v14 )
        {
          for ( i = *(_QWORD **)v14; i; i = (_QWORD *)*i )
          {
            v14 = (unsigned __int64)i;
          }
        }
        else
        {
          for ( j = *(_QWORD *)(v3 + 16); ; j = *(_QWORD *)(v14 + 16) )
          {
            v14 = j & 0xFFFFFFFFFFFFFFFCuLL;
            if ( !v14 || *(_QWORD *)v14 == v15 )
            {
              break;
            }
            v15 = v14;
          }
        }
        v18 = *(_QWORD *)(v3 + 24);
        v19 = (BugCheckParameter4 & ((1LL << ((unsigned __int8)dword_140C65BA0 - 12)) - 1)) - v18;
        if ( v6 + BugCheckParameter4 > v18 + 512 )
        {
          v20 = 512LL;
        }
        else
        {
          v20 = v19 + v6;
        }
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v3 + 172));
        if ( v19 < v20 )
        {
          v21 = (_WORD *)(v3 + 2 * (v19 + 88));
          do
          {
            if ( !*v21 )
            {
              KeBugCheckEx(0x1Au, 0x6194AuLL, BugCheckParameter2, a3, BugCheckParameter4);
            }
            v22 = *v21 - 1;
            *v21 = v22;
            if ( !v22 )
            {
              v23 = *(unsigned int *)(v3 + 32);
              if ( (_DWORD)v23 == 0 || (unsigned int)v23 > 0x200 )
              {
                KeBugCheckEx(0x1Au, 0x6194BuLL, v3, *(unsigned int *)(v3 + 32), BugCheckParameter4);
              }
              *(_DWORD *)(v3 + 32) = v23 - 1;
              if ( (_DWORD)v23 == 1 )
              {
                if ( *(_BYTE *)(v3 + 40) )
                {
                  _InterlockedOr(v37, 0);
                  *(_DWORD *)(v3 + 36) = KiCacheFlushTimeStamp;
                }
                _InterlockedExchangeAdd64(&MiState[v40 + 2082], 1uLL);
                LOBYTE(v24) = MiIsPageInIoHugeRangeTransition(*(_QWORD *)(v3 + 24), v23);
                if ( v24 )
                {
                  _InterlockedAdd64(&qword_140C69660, 1uLL);
                  v41 = 1LL;
                }
                v26 = v38;
                if ( v25 >= v41 )
                {
                  v26 = 1;
                }
                v38 = v26;
              }
            }
            --v39;
            ++BugCheckParameter4;
            ++v21;
            ++v19;
          }
          while ( v19 < v20 );
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 172));
        v6 = v39;
        if ( !v39 || !(unsigned int)MiIoPfnTreeLockContended(0) && !KeShouldYieldProcessor() )
        {
          v3 = v14;
          v11 = *((_QWORD *)&v42 + 1);
          goto LABEL_34;
        }
        MiUnlockIoPfnTree(CurrentIrql, 1);
        v12 = 1;
        v47 = 1;
        MiLockIoPfnTree(1);
        v11 = *((_QWORD *)&v42 + 1);
      }
      v47 = 1;
      v31 = v11 - BugCheckParameter4 + 1;
      if ( v31 > v6 )
      {
        v31 = v6;
      }
      BugCheckParameter4 += v31;
      v6 -= v31;
      v39 = v6;
LABEL_34:
      ;
    }
    while ( v6 );
  }
  MiUnlockIoPfnTree(CurrentIrql, 1);
  if ( v38 )
  {
    ExAcquireSpinLockExclusive(&dword_140C696A0);
    if ( !stru_140C696B8.Parameter )
    {
      stru_140C696B8.List.Flink = 0LL;
      stru_140C696B8.WorkerRoutine = (void (__fastcall *)(void *))MiDeleteStaleCacheMaps;
      stru_140C696B8.Parameter = &stru_140C696B8;
      ExQueueWorkItem(&stru_140C696B8, DelayedWorkQueue);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C696A0);
    if ( !(_DWORD)KiIrqlFlags )
    {
      goto LABEL_83;
    }
    v32 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 || v32 > 0xFu || CurrentIrql > 0xFu || v32 < 2u )
    {
      goto LABEL_83;
    }
    v30 = CurrentIrql + 1;
    goto LABEL_81;
  }
}
