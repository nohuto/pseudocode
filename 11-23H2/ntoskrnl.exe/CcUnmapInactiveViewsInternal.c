/*
 * XREFs of CcUnmapInactiveViewsInternal
 * Callers:
 *     CcUnmapInactiveViews
 * Callees:
 *     _guard_dispatch_icall
 *     CcAcquireBcbLockAndVacbLock
 *     CcCanReuseVacb
 *     CcDecrementOpenCount
 *     CcDereferenceVacbArray
 *     CcGetRandomVacbArrayWithReference
 *     CcGetVacbLargeOffset
 *     CcRecalculateVacbArrayHighwaterMark
 *     CcReferenceVacbArray
 *     CcReleaseBcbLockAndVacbLock
 *     CcSetVacbInFreeList
 *     CcUnmapVacb
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     RtlRandom
 *     SetVacb
 */

__int64 __fastcall CcUnmapInactiveViewsInternal(__int64 a1, unsigned int a2, char a3, _QWORD *a4)
{
  unsigned int v4; // r12d
  unsigned int *RandomVacbArrayWithReference; // rdi
  int v6; // r13d
  __int64 v7; // r15
  unsigned int v8; // r14d
  bool v9; // si
  __int64 v10; // rbx
  unsigned int v11; // ebx
  KIRQL v12; // si
  unsigned int v13; // ebx
  ULONG v14; // eax
  __int64 v15; // rsi
  bool CanReuseVacb; // al
  __int64 v17; // r9
  KIRQL v18; // r14
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rsi
  unsigned int v26; // r12d
  int v27; // r12d
  __int64 v28; // r13
  __int64 v29; // rax
  __int64 VacbLargeOffset; // r14
  int v31; // r15d
  char v32; // cl
  KIRQL v33; // bl
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v41; // eax
  bool v42; // zf
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // r9
  unsigned __int8 v46; // al
  struct _KPRCB *v47; // r10
  _DWORD *v48; // r9
  int v49; // eax
  __int64 v50; // r14
  int v51; // esi
  __int64 v52; // rbx
  bool v54; // [rsp+28h] [rbp-49h]
  unsigned int v55; // [rsp+2Ch] [rbp-45h]
  unsigned int v56; // [rsp+30h] [rbp-41h]
  int v57; // [rsp+34h] [rbp-3Dh]
  unsigned int v58; // [rsp+38h] [rbp-39h]
  int v59; // [rsp+3Ch] [rbp-35h]
  int v60; // [rsp+40h] [rbp-31h]
  int v61; // [rsp+44h] [rbp-2Dh]
  __int64 v62; // [rsp+48h] [rbp-29h]
  _KLOCK_QUEUE_HANDLE v63; // [rsp+50h] [rbp-21h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-9h] BYREF
  unsigned int v66; // [rsp+E0h] [rbp+6Fh]
  int v67; // [rsp+E8h] [rbp+77h]

  v66 = a2;
  v57 = -1;
  v55 = 0;
  v58 = 0;
  v61 = 0;
  v60 = 0;
  v4 = 0;
  v59 = 0;
  RandomVacbArrayWithReference = 0LL;
  v62 = 0LL;
  v6 = 0;
  v56 = 0;
  v7 = 0LL;
  v8 = 0;
  memset(&v63, 0, sizeof(v63));
  if ( a4 )
  {
    *a4 = 0LL;
    v60 = 1;
  }
  v67 = a3 & 1;
  v9 = !(a3 & 1);
  v54 = v9;
  do
  {
LABEL_4:
    if ( v4 < a2 )
    {
      while ( v8 <= CcVacbArraysHighestUsedIndex )
      {
        if ( RandomVacbArrayWithReference )
        {
          LODWORD(v10) = v57;
          goto LABEL_19;
        }
        LODWORD(v10) = -1;
        v57 = -1;
        if ( v9 )
        {
          RandomVacbArrayWithReference = CcGetRandomVacbArrayWithReference();
LABEL_15:
          if ( RandomVacbArrayWithReference[1] == 1 )
          {
LABEL_73:
            CcDereferenceVacbArray(RandomVacbArrayWithReference, 0);
            a2 = v66;
            RandomVacbArrayWithReference = 0LL;
            goto LABEL_4;
          }
LABEL_19:
          if ( v9 )
          {
            v13 = 0;
            do
            {
              v14 = RtlRandom(&CcRandomSeed);
              v15 = (__int64)&RandomVacbArrayWithReference[8 * (v14 % (RandomVacbArrayWithReference[2] + 1))
                                                         + 4
                                                         + 2 * (v14 % (RandomVacbArrayWithReference[2] + 1))];
              if ( CcCanReuseVacb(v15, 0LL) )
              {
                if ( v15 )
                {
                  goto LABEL_32;
                }
              }
              else
              {
                ++v13;
              }
            }
            while ( v13 <= 0x10 );
            ++CcDbgRandomFailed;
            v9 = 0;
            v54 = 0;
            goto LABEL_73;
          }
          if ( (_DWORD)v10 == -1 )
          {
            LODWORD(v10) = RandomVacbArrayWithReference[2] + 1;
            v57 = v10;
          }
          if ( !(_DWORD)v10 )
          {
            goto LABEL_73;
          }
          do
          {
            v10 = (unsigned int)(v10 - 1);
            CanReuseVacb = CcCanReuseVacb(
                             (__int64)&RandomVacbArrayWithReference[8 * v10 + 4 + 2 * (unsigned int)v10],
                             v7);
          }
          while ( !CanReuseVacb && (_DWORD)v10 );
          v57 = v10;
          v15 = v17 & -(__int64)CanReuseVacb;
          if ( !v15 )
          {
            v9 = v54;
            goto LABEL_73;
          }
LABEL_32:
          v18 = KeAcquireQueuedSpinLock(4uLL);
          if ( CcCanReuseVacb(v15, v7) )
          {
            v19 = *(_QWORD *)(v15 + 8);
            memset(&LockHandle, 0, sizeof(LockHandle));
            KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(*(_QWORD *)(v19 + 536) + 768LL), &LockHandle);
            v23 = *(_QWORD *)(v15 + 8);
            if ( *(_QWORD *)(*(_QWORD *)((*(_QWORD *)(v23 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x28) + 8LL) == v23 )
            {
              ++*(_DWORD *)(v23 + 4);
              ++*(_DWORD *)(v23 + 544);
              KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v20, v21, v22);
              v24 = *(_QWORD *)(v15 + 16);
              v25 = *(_QWORD *)(v15 + 8);
              v26 = *(_DWORD *)(v25 + 152);
              KeReleaseQueuedSpinLock(4uLL, v18);
              v27 = (v26 >> 9) & 1;
              CcAcquireBcbLockAndVacbLock(v27, v25);
              v28 = *(_QWORD *)(v25 + 536);
              if ( a1 == v28
                && v24 >= 0
                && (v29 = *(_QWORD *)(v25 + 32), v24 < v29)
                && (v29 <= 0x2000000
                  ? (VacbLargeOffset = *(_QWORD *)(*(_QWORD *)(v25 + 88)
                                                 + 8 * ((unsigned __int64)(unsigned int)v24 >> 18)))
                  : (VacbLargeOffset = CcGetVacbLargeOffset(v25, v24)),
                    VacbLargeOffset && !*(_WORD *)(VacbLargeOffset + 16)) )
              {
                SetVacb(v25, v24, 0LL, 0LL);
                if ( *(_DWORD *)(v28 + 1248) < (unsigned int)CcMinimumFreeHighPriorityVacbs )
                {
                  v31 = 1;
                  goto LABEL_44;
                }
                v31 = 0;
                if ( v60 )
                {
LABEL_44:
                  v32 = v59 | 2;
                  v62 = 0LL;
                  v59 |= 2u;
                }
                else
                {
                  v32 = v59 & 0xFD;
                  v59 &= ~2u;
                  if ( !v62 && v67 )
                  {
                    v62 = *(_QWORD *)VacbLargeOffset;
                  }
                }
                CcUnmapVacb(VacbLargeOffset, v25, v32);
                CcReleaseBcbLockAndVacbLock(v27, v25);
                v4 = v55;
                if ( v31 )
                {
LABEL_52:
                  v55 = v4;
                }
                else
                {
                  v4 = v55 + 1;
                  v58 = 1;
                  ++v55;
                  if ( v60 )
                  {
                    v60 = 0;
                    v58 = 1;
                    *a4 = *(_QWORD *)VacbLargeOffset;
                    *(_QWORD *)VacbLargeOffset = 0LL;
                    goto LABEL_52;
                  }
                }
                v33 = KeAcquireQueuedSpinLock(4uLL);
                *(_QWORD *)(VacbLargeOffset + 8) = 0LL;
                CcSetVacbInFreeList(v28, (_QWORD *)VacbLargeOffset, v31);
                KeReleaseQueuedSpinLock(4uLL, v33);
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v28 + 768), &v63);
                CcDecrementOpenCount(v25);
                KxReleaseQueuedSpinLock((signed __int64)&v63, v34, v35, v36);
                OldIrql = v63.OldIrql;
                if ( (_DWORD)KiIrqlFlags )
                {
                  CurrentIrql = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                    && CurrentIrql <= 0xFu
                    && v63.OldIrql <= 0xFu
                    && CurrentIrql >= 2u )
                  {
                    CurrentPrcb = KeGetCurrentPrcb();
                    SchedulerAssist = CurrentPrcb->SchedulerAssist;
                    v41 = ~(unsigned __int16)(-1LL << (v63.OldIrql + 1));
                    v42 = (v41 & SchedulerAssist[5]) == 0;
                    SchedulerAssist[5] &= v41;
                    if ( v42 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                    }
                  }
                }
                v7 = v62;
              }
              else
              {
                CcReleaseBcbLockAndVacbLock(v27, v25);
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v28 + 768), &v63);
                CcDecrementOpenCount(v25);
                KxReleaseQueuedSpinLock((signed __int64)&v63, v43, v44, v45);
                OldIrql = v63.OldIrql;
                if ( (_DWORD)KiIrqlFlags )
                {
                  v46 = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v46 <= 0xFu && v63.OldIrql <= 0xFu && v46 >= 2u )
                  {
                    v47 = KeGetCurrentPrcb();
                    v48 = v47->SchedulerAssist;
                    v49 = ~(unsigned __int16)(-1LL << (v63.OldIrql + 1));
                    v42 = (v49 & v48[5]) == 0;
                    v48[5] &= v49;
                    if ( v42 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)v47);
                    }
                  }
                }
                v4 = v55;
              }
              __writecr8(OldIrql);
              v9 = v54;
              v8 = v56;
              a2 = v66;
              v6 = v61;
              goto LABEL_4;
            }
            KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v20, v21, v22);
          }
          v62 = 0LL;
          v7 = 0LL;
          KeReleaseQueuedSpinLock(4uLL, v18);
          a2 = v66;
          v9 = v54;
          v8 = v56;
          goto LABEL_4;
        }
        v11 = v8;
        v12 = KeAcquireQueuedSpinLock(4uLL);
        while ( 1 )
        {
          RandomVacbArrayWithReference = CcReferenceVacbArray(v11);
          if ( RandomVacbArrayWithReference )
          {
            break;
          }
          if ( ++v11 >= 0x500 )
          {
            RandomVacbArrayWithReference = 0LL;
            goto LABEL_13;
          }
        }
        CcRecalculateVacbArrayHighwaterMark((__int64)RandomVacbArrayWithReference);
LABEL_13:
        KeReleaseQueuedSpinLock(4uLL, v12);
        v9 = v54;
        v56 = ++v8;
        if ( RandomVacbArrayWithReference )
        {
          LODWORD(v10) = -1;
          goto LABEL_15;
        }
      }
      a2 = v66;
    }
    if ( RandomVacbArrayWithReference )
    {
      CcDereferenceVacbArray(RandomVacbArrayWithReference, 0);
      a2 = v66;
      RandomVacbArrayWithReference = 0LL;
    }
    if ( v6 || v4 >= a2 )
    {
      break;
    }
    v6 = 1;
    v50 = (a2 - v4) << 18;
    v51 = 0;
    v61 = 1;
    ExAcquireFastMutex(&CcBcbTrimNotificationListLock);
    v52 = CcBcbTrimNotificationList;
    if ( (__int64 *)CcBcbTrimNotificationList != &CcBcbTrimNotificationList )
    {
      do
      {
        ExReleaseFastMutex(&CcBcbTrimNotificationListLock);
        v51 |= (*(__int64 (__fastcall **)(__int64))(v52 + 16))(v50);
        ExAcquireFastMutex(&CcBcbTrimNotificationListLock);
        v52 = *(_QWORD *)v52;
      }
      while ( (__int64 *)v52 != &CcBcbTrimNotificationList );
      v7 = v62;
    }
    ExReleaseFastMutex(&CcBcbTrimNotificationListLock);
    v8 = v56;
    a2 = v66;
    v42 = v51 == 0;
    v9 = v54;
  }
  while ( !v42 );
  _InterlockedIncrement(&CcDbgNumberOfCcUnmapInactiveViews);
  return v58;
}
