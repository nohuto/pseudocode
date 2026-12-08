/*
 * XREFs of MiNoPagesLastChance
 * Callers:
 *     MiWaitForFreePage
 * Callees:
 *     DbgPrintEx
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExQueueWorkItem
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeBugCheckEx
 *     KiQueryUnbiasedInterruptTime
 *     KiRemoveSystemWorkPriorityKick
 *     MiPfnReferenceCountIsZero
 *     MiSufficientAvailablePages
 *     MiUnlinkPageFromListEx
 *     ObfReferenceObjectWithTag
 *     PsGetJobLastThrottledIoTime
 */

void __fastcall MiNoPagesLastChance(__int64 a1, unsigned int a2)
{
  int v2; // eax
  int v3; // r8d
  const void *v4; // r15
  int v5; // r14d
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // r10
  unsigned int v10; // eax
  int v11; // edx
  __int64 v12; // r9
  __int64 v13; // rdi
  _QWORD *v14; // r8
  int v15; // r8d
  ULONG v16; // esi
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  __int64 v20; // r11
  __int64 *v21; // r15
  LONG *v22; // r13
  __int64 v23; // rdi
  __int64 v24; // rbx
  unsigned __int8 CurrentIrql; // bp
  _DWORD *SchedulerAssist; // r9
  __int64 v27; // rdx
  __int64 v28; // r14
  __int64 v29; // r12
  __int64 v30; // rax
  __int64 v31; // r15
  unsigned __int8 v32; // al
  struct _KPRCB *v33; // r10
  _DWORD *v34; // r9
  int v35; // eax
  bool v36; // zf
  _WORK_QUEUE_ITEM *v37; // rdi
  unsigned __int8 v38; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v40; // r9
  int v41; // eax
  _DWORD *v42; // r9
  __int64 v43; // rdx
  unsigned int BugCheckParameter3; // [rsp+40h] [rbp-78h]
  int BugCheckParameter3_4; // [rsp+44h] [rbp-74h]
  __int64 *v46; // [rsp+48h] [rbp-70h]
  LONG *SpinLock; // [rsp+50h] [rbp-68h]
  __int64 v48; // [rsp+58h] [rbp-60h]
  unsigned __int64 v49; // [rsp+60h] [rbp-58h]
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp-50h]
  __int64 v51; // [rsp+70h] [rbp-48h]
  int v53; // [rsp+D8h] [rbp+20h]

  v2 = *(_DWORD *)(a1 + 720);
  v3 = *(_DWORD *)(a1 + 716);
  v4 = *(const void **)(a1 + 17824);
  v5 = v3;
  v7 = a2;
  BugCheckParameter2 = (ULONG_PTR)v4;
  if ( v2 >= 0 )
  {
    v2 = 0;
  }
  v8 = 0LL;
  v9 = 0LL;
  if ( v3 >= 0 )
  {
    v5 = v2;
  }
  v10 = *(_DWORD *)(a1 + 17048);
  v11 = (*(_DWORD *)(a1 + 720) >> 31) | 2;
  BugCheckParameter3_4 = v5;
  if ( v3 >= 0 )
  {
    v11 = *(_DWORD *)(a1 + 720) >> 31;
  }
  if ( !v10 )
  {
    goto LABEL_13;
  }
  v12 = a1 + 17056;
  v13 = v10;
  do
  {
    v14 = *(_QWORD **)v12;
    if ( (*(_WORD *)(*(_QWORD *)v12 + 204LL) & 0x50) == 0 )
    {
      v8 += v14[1] - *v14;
      v9 += v14[3];
    }
    v12 += 8LL;
    --v13;
  }
  while ( v13 );
  if ( v9 < 0x400 )
  {
LABEL_13:
    v11 |= 4u;
  }
  v15 = v11 | 8;
  if ( v8 >= 0x400 )
  {
    v15 = v11;
  }
  BugCheckParameter3 = v15;
  if ( dword_140C67F04 )
  {
    v16 = 243;
  }
  else if ( *(_QWORD *)(a1 + 17728) < *(_QWORD *)(a1 + 17600) >> 2 )
  {
    v16 = *(_QWORD *)(a1 + 17824) < *(_QWORD *)(a1 + 17600) >> 2 ? 235 : 77;
  }
  else
  {
    v4 = *(const void **)(a1 + 17728);
    v16 = 253;
    BugCheckParameter2 = (ULONG_PTR)v4;
  }
  v17 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 112LL);
  if ( *(_QWORD *)(v17 + 1296) )
  {
    PsGetJobLastThrottledIoTime(*(_QWORD *)(v17 + 1296));
    LOBYTE(v18) = 1;
    UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v18);
    if ( UnbiasedInterruptTime - v20 < -MiNoPagesTimeout )
    {
      return;
    }
    v15 = BugCheckParameter3;
  }
  if ( KdPitchDebugger || (_BYTE)KdDebuggerNotPresent )
  {
    v53 = 0;
  }
  else
  {
    DbgPrintEx(
      0x66u,
      0,
      "Without a debugger attached, the following bugcheck would have occurred.\n%4lx %p %p %x %x\n",
      v16,
      *(const void **)(a1 + 17600),
      v4,
      v15,
      v5);
    if ( (MiFlags & 8) != 0 )
    {
      __debugbreak();
    }
    v53 = 1;
  }
  if ( !(unsigned int)MiSufficientAvailablePages(a1, v7)
    && !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 15836), 1, 0) )
  {
    v21 = (__int64 *)(a1 + 5328);
    v22 = (LONG *)(a1 + 5344);
    v49 = 0LL;
    v46 = (__int64 *)(a1 + 5328);
    v23 = 0LL;
    SpinLock = (LONG *)(a1 + 5344);
    v24 = 16LL;
    v48 = 16LL;
    do
    {
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v27) = 4;
        }
        else
        {
          v27 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v27;
      }
      ExAcquireSpinLockExclusiveAtDpcLevel(v22);
      v28 = *v21;
      if ( *v21 != 0x3FFFFFFFFFLL )
      {
        while ( 1 )
        {
          v51 = 48 * v28;
          v29 = 48 * v28 - 0x220000000000LL;
          v28 = *(_QWORD *)v29 & 0xFFFFFFFFFFLL;
          v30 = *(_QWORD *)(v29 + 16);
          if ( qword_140C65C00 && (v30 & 0x10) == 0 )
          {
            v30 &= ~qword_140C65C00;
          }
          v31 = *(_QWORD *)(v30 >> 16);
          if ( (*(_DWORD *)(v31 + 56) & 0x28) == 0
            && (!v23 || v23 == v31)
            && !_interlockedbittestandset64((volatile signed __int32 *)(v29 + 24), 0x3FuLL) )
          {
            ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v31 + 72));
            if ( (*(_DWORD *)(v31 + 56) & 8) == 0 )
            {
              if ( !v23 )
              {
                v49 = *(_QWORD *)(v31 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
                if ( v49 )
                {
                  ObfReferenceObjectWithTag((PVOID)(*(_QWORD *)(v31 + 64) & 0xFFFFFFFFFFFFFFF0uLL), 'dLmM');
                }
                v23 = v31;
              }
              ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v31 + 72));
              MiUnlinkPageFromListEx(v29, 1);
              v22 = SpinLock;
              ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
              *(_QWORD *)(v29 + 24) &= 0xC000000000000000uLL;
              *(_BYTE *)(v29 + 34) &= ~0x10u;
              MiPfnReferenceCountIsZero(v29, 0xAAAAAAAAAAAAAAABuLL * (v51 >> 4));
              _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              if ( (_DWORD)KiIrqlFlags )
              {
                v38 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v38 <= 0xFu && CurrentIrql <= 0xFu && v38 >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  v40 = CurrentPrcb->SchedulerAssist;
                  v41 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
                  v36 = (v41 & v40[5]) == 0;
                  v40[5] &= v41;
                  if ( v36 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
              }
              __writecr8(CurrentIrql);
              ++dword_140C658CC;
              CurrentIrql = KeGetCurrentIrql();
              __writecr8(2uLL);
              if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
              {
                v42 = KeGetCurrentPrcb()->SchedulerAssist;
                if ( CurrentIrql == 2 )
                {
                  LODWORD(v43) = 4;
                }
                else
                {
                  v43 = (-1LL << (CurrentIrql + 1)) & 4;
                }
                v42[5] |= v43;
              }
              ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
              v21 = v46;
              v28 = *v46;
              goto LABEL_51;
            }
            ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v31 + 72));
            _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            v22 = SpinLock;
          }
          v21 = v46;
LABEL_51:
          if ( v28 == 0x3FFFFFFFFFLL )
          {
            v24 = v48;
            break;
          }
        }
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(v22);
      if ( (_DWORD)KiIrqlFlags )
      {
        v32 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && CurrentIrql <= 0xFu && v32 >= 2u )
        {
          v33 = KeGetCurrentPrcb();
          v34 = v33->SchedulerAssist;
          v35 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v36 = (v35 & v34[5]) == 0;
          v34[5] &= v35;
          if ( v36 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v33);
          }
        }
      }
      __writecr8(CurrentIrql);
      v22 += 22;
      v21 += 11;
      --v24;
      SpinLock = v22;
      v48 = v24;
      v46 = v21;
    }
    while ( v24 );
    v36 = v23 == 0;
    v37 = (_WORK_QUEUE_ITEM *)(a1 + 15792);
    if ( v36 )
    {
      _InterlockedAnd((volatile signed __int32 *)(a1 + 15836), 0);
      if ( !v53 )
      {
        KeBugCheckEx(v16, *(_QWORD *)(a1 + 17600), BugCheckParameter2, BugCheckParameter3, BugCheckParameter3_4);
      }
    }
    else
    {
      *(_QWORD *)(a1 + 15824) = v49;
      *(_DWORD *)(a1 + 15832) = -1073741566;
      *(_QWORD *)(a1 + 15808) = MiLdwPopupWorker;
      *(_QWORD *)(a1 + 15816) = a1 + 15792;
      v37->List.Flink = 0LL;
      ExQueueWorkItem(v37, DelayedWorkQueue);
      ++dword_140C658C8;
    }
  }
}
