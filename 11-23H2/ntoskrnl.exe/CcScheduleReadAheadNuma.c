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
  int Pattern; // eax
  int v22; // r12d
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  __int64 v25; // r8
  signed __int64 v26; // rcx
  int v27; // r8d
  unsigned int v28; // ecx
  __int64 v29; // rax
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v35; // eax
  bool v36; // zf
  __int64 v37; // rdx
  __int64 v38; // r8
  PSLIST_ENTRY v39; // r15
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 v44; // al
  struct _KPRCB *v45; // r9
  _DWORD *v46; // r8
  int v47; // eax
  KIRQL v48; // al
  unsigned __int64 v49; // rsi
  unsigned __int8 v50; // al
  struct _KPRCB *v51; // r9
  int v52; // eax
  _DWORD *v53; // r8
  unsigned __int8 v54; // al
  struct _KPRCB *v55; // r9
  _DWORD *v56; // r8
  int v57; // eax
  __int64 v58; // [rsp+48h] [rbp-41h]
  __int64 v59; // [rsp+48h] [rbp-41h]
  int v60; // [rsp+48h] [rbp-41h]
  __int64 v61; // [rsp+50h] [rbp-39h] BYREF
  __int64 v62; // [rsp+58h] [rbp-31h]
  unsigned int v63; // [rsp+60h] [rbp-29h]
  __int64 v64; // [rsp+68h] [rbp-21h]
  __int64 v65; // [rsp+70h] [rbp-19h]
  volatile signed __int64 *v66; // [rsp+78h] [rbp-11h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-9h] BYREF
  int v68; // [rsp+E8h] [rbp+5Fh]
  unsigned int v70; // [rsp+F8h] [rbp+6Fh]
  struct _KTHREAD *v71; // [rsp+100h] [rbp+77h]

  v71 = CurrentThread;
  v70 = a3;
  CurrentNumaNode = a5;
  Next = (__int64)Object[3].Next;
  v7 = *((_QWORD *)&Object[2].Next + 1);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v9 = a3;
  v61 = 0LL;
  v11 = *(_QWORD *)(v7 + 8);
  v68 = 0;
  v64 = 0LL;
  v65 = 0LL;
  v62 = a5;
  if ( v11 )
  {
    v12 = *(_QWORD *)(v11 + 536);
    v13 = *(_QWORD *)(v11 + 600);
    v64 = v12;
    v65 = v13;
    if ( !a5 )
    {
      CurrentNumaNode = CcGetCurrentNumaNode(v12, v11);
      v62 = CurrentNumaNode;
    }
  }
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
    v71 = CurrentThread;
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
        && CcCanIWriteStream(v15, v16, (unsigned __int64)Object, 0x1000000LL, 0, 4u)
        && !*(_BYTE *)(CurrentNumaNode + 196) )
      {
        v18 = v9 + *(_QWORD *)a2;
        v58 = v9;
        v19 = ~*(_DWORD *)(Next + 4) & (*(_DWORD *)(Next + 4) + v9);
        v63 = v19;
        v66 = (volatile signed __int64 *)(Next + 80);
        v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Next + 80));
        if ( (*(_DWORD *)Next & 0x20000) == 0 )
        {
          *(_DWORD *)Next |= 0x20000u;
        }
        Pattern = CcDetermineReadPattern(Next, a2);
        v22 = Pattern;
        if ( Pattern )
        {
          v23 = (unsigned int)(Pattern - 1);
          if ( Pattern != 1 )
          {
            v23 = (unsigned int)(Pattern - 2);
            if ( Pattern != 2 )
            {
              v24 = a2;
              if ( Pattern != 3 )
              {
                goto LABEL_68;
              }
              v59 = 2LL * *(_QWORD *)a2 - *(_QWORD *)(Next + 32);
              if ( v59 < 0 )
              {
                goto LABEL_68;
              }
              v23 = (v59 & 0xFFF) + v70;
              LODWORD(v59) = v59 & 0xFFFFF000;
              v70 = v23;
              *(_QWORD *)(Next + 56) = v59;
              v25 = ((_DWORD)v23 + 4095) & 0xFFFFF000;
              goto LABEL_34;
            }
          }
          v26 = *(_QWORD *)(Next + 64);
          if ( v18 + v58 + 2 * v19 >= v26 )
          {
            v60 = *(_QWORD *)(Next + 64);
            *(_QWORD *)(Next + 56) = v18 & 0xFFFFFFFFFFFFF000uLL;
            if ( (__int64)(v18 & 0xFFFFFFFFFFFFF000uLL) >= v26 )
            {
              v60 = ~(v19 - 1) & (v19 + v18 - 1);
            }
            ++*(_DWORD *)(Next + 48);
            v27 = v19;
            v28 = *(_DWORD *)(Next + 48);
            if ( Pattern == 1 || v28 >= 3 )
            {
              v27 = 2 * v19;
            }
            v25 = (unsigned int)(v60 - *(_DWORD *)(Next + 56) + v27);
            if ( v28 >= 3 )
            {
              v29 = *(unsigned int *)(Next + 92);
              if ( (_DWORD)v29 )
              {
                v30 = v29 * v70 * v28;
                v23 = (v30 * (unsigned __int128)0x47AE147AE147AE15uLL) >> 64;
                v31 = v30 / 0x64;
                if ( v31 > 0xFFFFFFFF )
                {
                  v31 = 0xFFFFFFFFLL;
                }
                if ( v31 > (unsigned int)v25 )
                {
                  v25 = (unsigned int)v31;
                }
              }
            }
LABEL_34:
            v68 = 1;
            *(_DWORD *)(Next + 52) = v25;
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
                  v35 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
                  v36 = (v35 & SchedulerAssist[5]) == 0;
                  SchedulerAssist[5] &= v35;
                  if ( v36 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
              }
              __writecr8(v20);
              if ( (int)CcAllocateWorkQueueEntry(v64, v65, v62, (PSLIST_ENTRY *)&v61) < 0 )
              {
                v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Next + 80));
                *(_DWORD *)Next &= ~0x10000u;
                v49 = v48;
                KxReleaseSpinLock((volatile signed __int64 *)(Next + 80));
                if ( (_DWORD)KiIrqlFlags )
                {
                  v50 = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
                    && v50 <= 0xFu
                    && (unsigned __int8)v49 <= 0xFu
                    && v50 >= 2u )
                  {
                    v51 = KeGetCurrentPrcb();
                    v52 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v49 + 1));
                    v53 = v51->SchedulerAssist;
                    v36 = (v52 & v53[5]) == 0;
                    v53[5] &= v52;
                    if ( v36 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)v51);
                    }
                  }
                }
                __writecr8(v49);
              }
              else
              {
                v39 = (PSLIST_ENTRY)v61;
                if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
                {
                  CcPerfLogScheduleReadAhead(v61, Object, a2, v70, v63, v22, 1);
                }
                if ( (*(_DWORD *)(v11 + 152) & 0x10000000) != 0 )
                {
                  CcChargeThreadForReadAhead((__int64)Object, v37, v38, v22, v71);
                }
                ObfReferenceObjectWithTag(Object, 'tlfD');
                KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v64 + 768), &LockHandle);
                *(_DWORD *)(v11 + 152) |= 0x4000u;
                ++*(_DWORD *)(v11 + 4);
                ++*(_DWORD *)(v11 + 544);
                KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v40, v41, v42);
                OldIrql = LockHandle.OldIrql;
                if ( (_DWORD)KiIrqlFlags )
                {
                  v44 = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v44 <= 0xFu && LockHandle.OldIrql <= 0xFu && v44 >= 2u )
                  {
                    v45 = KeGetCurrentPrcb();
                    v46 = v45->SchedulerAssist;
                    v47 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
                    v36 = (v47 & v46[5]) == 0;
                    v46[5] &= v47;
                    if ( v36 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)v45);
                    }
                    v39 = (PSLIST_ENTRY)v61;
                  }
                }
                __writecr8(OldIrql);
                *(_QWORD *)(Next + 112) = v39;
                LODWORD(v39[8].Next) = 1;
                v39[1].Next = Object;
                *((_QWORD *)&v39[1].Next + 1) = 0LL;
                IoReferenceIoAttributionFromThread(v71, (_QWORD *)&v39[1].Next + 1);
                CcPostWorkQueue((__int64 *)v39, v62 + 88);
              }
              return;
            }
            if ( (*(_DWORD *)(v11 + 152) & 0x10000000) != 0 )
            {
              CcChargeThreadForReadAhead((__int64)Object, v23, v25, v22, v71);
            }
          }
        }
        else
        {
          *(_DWORD *)(Next + 48) = 0;
          *(_QWORD *)(Next + 64) = 0LL;
          *(_QWORD *)(Next + 72) = 0LL;
        }
        v24 = a2;
LABEL_68:
        if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
        {
          CcPerfLogScheduleReadAhead(0LL, Object, v24, v70, v19, v22, v68);
        }
        KxReleaseSpinLock(v66);
        if ( (_DWORD)KiIrqlFlags )
        {
          v54 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v54 <= 0xFu && (unsigned __int8)v20 <= 0xFu && v54 >= 2u )
          {
            v55 = KeGetCurrentPrcb();
            v56 = v55->SchedulerAssist;
            v57 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v20 + 1));
            v36 = (v57 & v56[5]) == 0;
            v56[5] &= v57;
            if ( v36 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v55);
            }
          }
        }
        __writecr8(v20);
      }
    }
  }
}
