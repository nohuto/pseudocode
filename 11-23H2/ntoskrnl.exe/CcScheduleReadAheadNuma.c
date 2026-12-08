/*
 * XREFs of CcScheduleReadAheadNuma
 * Callers:
 *     CcAsyncCopyRead
 *     CcAsyncReadPrefetch
 *     CcCopyReadEx
 *     CcScheduleReadAhead
 *     CcScheduleReadAheadEx
 * Callees:
 *     CcAllocateWorkQueueEntry
 *     CcCanIWriteStream
 *     CcChargeThreadForReadAhead
 *     CcDetermineReadPattern
 *     CcGetCurrentNumaNode
 *     CcPerfLogScheduleReadAhead
 *     CcPostWorkQueue
 *     IoReferenceIoAttributionFromThread
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 *     PsGetIoPriorityThread
 *     PsGetPagePriorityThread
 */

void __fastcall CcScheduleReadAheadNuma(
        _SLIST_ENTRY *Object,
        _DWORD *a2,
        unsigned int a3,
        struct _KTHREAD *CurrentThread,
        __int64 a5)
{
  __int64 CurrentNumaNode; // rbx
  __int64 Next; // rdi
  __int64 v7; // rax
  __int64 v9; // r14
  __int64 v11; // rsi
  __int64 v12; // r10
  __int64 v13; // r11
  int IoPriorityThread; // eax
  __int64 v15; // r10
  __int64 v16; // r11
  int v17; // ecx
  __int64 v18; // rbx
  unsigned int v19; // r14d
  unsigned __int64 v20; // r15
  int Pattern; // r12d
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // r8
  signed __int64 v25; // rcx
  int v26; // r8d
  unsigned int v27; // ecx
  __int64 v28; // rax
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v34; // eax
  bool v35; // zf
  __int64 v36; // rdx
  __int64 v37; // r8
  PSLIST_ENTRY v38; // r15
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 v40; // al
  struct _KPRCB *v41; // r9
  _DWORD *v42; // r8
  int v43; // eax
  KIRQL v44; // al
  unsigned __int64 v45; // rsi
  unsigned __int8 v46; // al
  struct _KPRCB *v47; // r9
  int v48; // eax
  _DWORD *v49; // r8
  unsigned __int8 v50; // al
  struct _KPRCB *v51; // r9
  _DWORD *v52; // r8
  int v53; // eax
  __int64 v54; // [rsp+48h] [rbp-41h]
  __int64 v55; // [rsp+48h] [rbp-41h]
  int v56; // [rsp+48h] [rbp-41h]
  __int64 v57; // [rsp+50h] [rbp-39h] BYREF
  __int64 v58; // [rsp+58h] [rbp-31h]
  unsigned int v59; // [rsp+60h] [rbp-29h]
  __int64 v60; // [rsp+68h] [rbp-21h]
  __int64 v61; // [rsp+70h] [rbp-19h]
  volatile signed __int64 *v62; // [rsp+78h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  int v64; // [rsp+E8h] [rbp+5Fh]
  unsigned int v66; // [rsp+F8h] [rbp+6Fh]
  struct _KTHREAD *v67; // [rsp+100h] [rbp+77h]

  v67 = CurrentThread;
  v66 = a3;
  CurrentNumaNode = a5;
  Next = (__int64)Object[3].Next;
  v7 = *((_QWORD *)&Object[2].Next + 1);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = a3;
  v57 = 0LL;
  v11 = *(_QWORD *)(v7 + 8);
  v64 = 0;
  v60 = 0LL;
  v61 = 0LL;
  v58 = a5;
  if ( v11 )
  {
    v12 = *(_QWORD *)(v11 + 536);
    v13 = *(_QWORD *)(v11 + 600);
    v60 = v12;
    v61 = v13;
    if ( !a5 )
    {
      CurrentNumaNode = CcGetCurrentNumaNode(v12, v11);
      v58 = CurrentNumaNode;
    }
  }
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
    v67 = CurrentThread;
  }
  IoPriorityThread = PsGetIoPriorityThread((__int64)CurrentThread);
  if ( Next )
  {
    if ( v11 )
    {
      v17 = *(_DWORD *)(v11 + 152);
      if ( (v17 & 1) == 0
        && (v17 & 0x2000) == 0
        && ((__int64)Object[5].Next & 0x100000) == 0
        && IoPriorityThread >= 2
        && CcCanIWriteStream(v15, v16, (__int64)Object, 0x1000000u, 0, 4)
        && !*(_BYTE *)(CurrentNumaNode + 196) )
      {
        v18 = v9 + *(_QWORD *)a2;
        v54 = v9;
        v19 = ~*(_DWORD *)(Next + 4) & (*(_DWORD *)(Next + 4) + v9);
        v59 = v19;
        v62 = (volatile signed __int64 *)(Next + 80);
        v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Next + 80));
        if ( (*(_DWORD *)Next & 0x20000) == 0 )
        {
          *(_DWORD *)Next |= 0x20000u;
        }
        Pattern = CcDetermineReadPattern(Next, a2);
        if ( Pattern )
        {
          v22 = (unsigned int)(Pattern - 1);
          if ( Pattern != 1 )
          {
            v22 = (unsigned int)(Pattern - 2);
            if ( Pattern != 2 )
            {
              v23 = a2;
              if ( Pattern != 3 )
              {
                goto LABEL_68;
              }
              v55 = 2LL * *(_QWORD *)a2 - *(_QWORD *)(Next + 32);
              if ( v55 < 0 )
              {
                goto LABEL_68;
              }
              v22 = (v55 & 0xFFF) + v66;
              LODWORD(v55) = v55 & 0xFFFFF000;
              v66 = v22;
              *(_QWORD *)(Next + 56) = v55;
              v24 = ((_DWORD)v22 + 4095) & 0xFFFFF000;
              goto LABEL_34;
            }
          }
          v25 = *(_QWORD *)(Next + 64);
          if ( v18 + v54 + 2 * v19 >= v25 )
          {
            v56 = *(_QWORD *)(Next + 64);
            *(_QWORD *)(Next + 56) = v18 & 0xFFFFFFFFFFFFF000uLL;
            if ( (__int64)(v18 & 0xFFFFFFFFFFFFF000uLL) >= v25 )
            {
              v56 = ~(v19 - 1) & (v19 + v18 - 1);
            }
            ++*(_DWORD *)(Next + 48);
            v26 = v19;
            v27 = *(_DWORD *)(Next + 48);
            if ( Pattern == 1 || v27 >= 3 )
            {
              v26 = 2 * v19;
            }
            v24 = (unsigned int)(v56 - *(_DWORD *)(Next + 56) + v26);
            if ( v27 >= 3 )
            {
              v28 = *(unsigned int *)(Next + 92);
              if ( (_DWORD)v28 )
              {
                v29 = v28 * v66 * v27;
                v22 = (v29 * (unsigned __int128)0x47AE147AE147AE15uLL) >> 64;
                v30 = v29 / 0x64;
                if ( v30 > 0xFFFFFFFF )
                {
                  v30 = 0xFFFFFFFFLL;
                }
                if ( v30 > (unsigned int)v24 )
                {
                  v24 = (unsigned int)v30;
                }
              }
            }
LABEL_34:
            v64 = 1;
            *(_DWORD *)(Next + 52) = v24;
            if ( (*(_DWORD *)Next & 0x10000) == 0 )
            {
              *(_DWORD *)Next |= 0x10000u;
              *(_DWORD *)Next ^= (*(_DWORD *)Next ^ ((unsigned int)PsGetPagePriorityThread((__int64)KeGetCurrentThread()) << 18)) & 0x1C0000;
              KxReleaseSpinLock((volatile signed __int64 *)(Next + 80));
              if ( (_DWORD)KiIrqlFlags )
              {
                CurrentIrql = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                  && CurrentIrql <= 0xFu
                  && (unsigned __int8)v20 <= 0xFu
                  && CurrentIrql >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  SchedulerAssist = CurrentPrcb->SchedulerAssist;
                  v34 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
                  v35 = (v34 & SchedulerAssist[5]) == 0;
                  SchedulerAssist[5] &= v34;
                  if ( v35 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
              }
              __writecr8(v20);
              if ( (int)CcAllocateWorkQueueEntry(v60, v61, v58, (PSLIST_ENTRY *)&v57) < 0 )
              {
                v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Next + 80));
                *(_DWORD *)Next &= ~0x10000u;
                v45 = v44;
                KxReleaseSpinLock((volatile signed __int64 *)(Next + 80));
                if ( (_DWORD)KiIrqlFlags )
                {
                  v46 = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                    && v46 <= 0xFu
                    && (unsigned __int8)v45 <= 0xFu
                    && v46 >= 2u )
                  {
                    v47 = KeGetCurrentPrcb();
                    v48 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v45 + 1));
                    v49 = v47->SchedulerAssist;
                    v35 = (v48 & v49[5]) == 0;
                    v49[5] &= v48;
                    if ( v35 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)v47);
                    }
                  }
                }
                __writecr8(v45);
              }
              else
              {
                v38 = (PSLIST_ENTRY)v57;
                if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
                {
                  CcPerfLogScheduleReadAhead(v57, Object, a2, v66, v59, Pattern, 1);
                }
                if ( (*(_DWORD *)(v11 + 152) & 0x10000000) != 0 )
                {
                  CcChargeThreadForReadAhead((__int64)Object, v36, v37, Pattern, v67);
                }
                ObfReferenceObjectWithTag(Object, 'tlfD');
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v60 + 768), &LockHandle);
                *(_DWORD *)(v11 + 152) |= 0x4000u;
                ++*(_DWORD *)(v11 + 4);
                ++*(_DWORD *)(v11 + 544);
                KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
                OldIrql = LockHandle.OldIrql;
                if ( (_DWORD)KiIrqlFlags )
                {
                  v40 = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v40 <= 0xFu && LockHandle.OldIrql <= 0xFu && v40 >= 2u )
                  {
                    v41 = KeGetCurrentPrcb();
                    v42 = v41->SchedulerAssist;
                    v43 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
                    v35 = (v43 & v42[5]) == 0;
                    v42[5] &= v43;
                    if ( v35 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)v41);
                    }
                    v38 = (PSLIST_ENTRY)v57;
                  }
                }
                __writecr8(OldIrql);
                *(_QWORD *)(Next + 112) = v38;
                LODWORD(v38[8].Next) = 1;
                v38[1].Next = Object;
                *((_QWORD *)&v38[1].Next + 1) = 0LL;
                IoReferenceIoAttributionFromThread(v67, (_QWORD *)&v38[1].Next + 1);
                CcPostWorkQueue((__int64 *)v38, v58 + 88);
              }
              return;
            }
            if ( (*(_DWORD *)(v11 + 152) & 0x10000000) != 0 )
            {
              CcChargeThreadForReadAhead((__int64)Object, v22, v24, Pattern, v67);
            }
          }
        }
        else
        {
          *(_DWORD *)(Next + 48) = 0;
          *(_QWORD *)(Next + 64) = 0LL;
          *(_QWORD *)(Next + 72) = 0LL;
        }
        v23 = a2;
LABEL_68:
        if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
        {
          CcPerfLogScheduleReadAhead(0LL, Object, v23, v66, v19, Pattern, v64);
        }
        KxReleaseSpinLock(v62);
        if ( (_DWORD)KiIrqlFlags )
        {
          v50 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v50 <= 0xFu && (unsigned __int8)v20 <= 0xFu && v50 >= 2u )
          {
            v51 = KeGetCurrentPrcb();
            v52 = v51->SchedulerAssist;
            v53 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
            v35 = (v53 & v52[5]) == 0;
            v52[5] &= v53;
            if ( v35 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v51);
            }
          }
        }
        __writecr8(v20);
      }
    }
  }
}
