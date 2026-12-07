/*
 * XREFs of CcAsyncLazywriteWorker
 * Callers:
 *     CcAsyncLazywriteWorkerThread
 * Callees:
 *     __security_check_cookie
 *     CcDebugExceptionFilter
 *     CcFindNextWorkQueueEntry
 *     CcFreeWorkQueueEntry
 *     CcPerfLogWorkItemEnqueue
 *     CcReEngageWorkerThreads
 *     CcRepostToSynchronousLazywriter
 *     CcShouldWorkOnThisQueue
 *     CcWriteBehindAsync
 *     EtwTraceKernelEvent
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall CcAsyncLazywriteWorker(__int64 a1)
{
  _SLIST_ENTRY *v1; // rsi
  PSLIST_ENTRY v2; // rdi
  __int64 v3; // r13
  __int64 v4; // r15
  char v5; // r12
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  PSLIST_ENTRY *v9; // rax
  __int64 v10; // rcx
  unsigned __int8 OldIrql; // di
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  int Next; // ecx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v19; // edi
  int v20; // eax
  struct _KTHREAD *v21; // rax
  unsigned __int8 v22; // di
  unsigned __int8 v23; // al
  struct _KPRCB *v24; // r9
  _DWORD *v25; // r8
  int v26; // eax
  __int64 result; // rax
  char v28; // [rsp+30h] [rbp-F8h]
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp-F0h]
  __int64 v30; // [rsp+48h] [rbp-E0h]
  _DWORD v31[2]; // [rsp+50h] [rbp-D8h] BYREF
  PSLIST_ENTRY v32; // [rsp+58h] [rbp-D0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-C8h] BYREF
  int v34; // [rsp+78h] [rbp-B0h]
  _QWORD v35[5]; // [rsp+80h] [rbp-A8h] BYREF
  PSLIST_ENTRY v36; // [rsp+A8h] [rbp-80h] BYREF
  __int128 v37; // [rsp+B8h] [rbp-70h] BYREF
  __int64 v38; // [rsp+C8h] [rbp-60h]
  __int128 v39; // [rsp+D0h] [rbp-58h]
  __int64 v40; // [rsp+E0h] [rbp-48h]
  _QWORD *v41; // [rsp+E8h] [rbp-40h] BYREF
  int v42; // [rsp+F0h] [rbp-38h]
  int v43; // [rsp+F4h] [rbp-34h]
  PSLIST_ENTRY *v44; // [rsp+F8h] [rbp-30h] BYREF
  int v45; // [rsp+100h] [rbp-28h]
  int v46; // [rsp+104h] [rbp-24h]

  v1 = 0LL;
  v2 = 0LL;
  v28 = 0;
  v31[1] = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v39 = 0LL;
  v40 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v31[0] = 0;
  v32 = 0LL;
  if ( *(_DWORD *)(a1 + 32) != 7 )
  {
    KeBugCheckEx(0x34u, 0x239uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
  }
  v3 = *(_QWORD *)(a1 + 56);
  v30 = v3;
  v35[2] = v3;
  v4 = *(_QWORD *)(a1 + 72);
  v35[3] = v4;
LABEL_3:
  v5 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 832), &LockHandle);
  if ( v28 )
  {
    *(_BYTE *)(v4 + 196) = 0;
    v28 = 0;
    CcReEngageWorkerThreads(v3, v4, *(_DWORD *)(v4 + 180), *(_DWORD *)(v4 + 184));
  }
  if ( v32 == (PSLIST_ENTRY)35422 )
  {
    if ( LODWORD(v2[8].Next) == 7 )
    {
      *(_QWORD *)(*((_QWORD *)&v2[1].Next + 1) + 504LL) = v2;
    }
    v9 = (PSLIST_ENTRY *)*((_QWORD *)&v1->Next + 1);
    if ( *v9 != v1 )
    {
      __fastfail(3u);
    }
    v2->Next = v1;
    *((_QWORD *)&v2->Next + 1) = v9;
    *v9 = v2;
    *((_QWORD *)&v1->Next + 1) = v2;
    v32 = 0LL;
  }
  while ( !v5 )
  {
    v5 = 1;
    v1 = (_SLIST_ENTRY *)(v4 + 312);
    if ( v1->Next == v1 )
    {
      break;
    }
    v35[1] = v4 + 312;
    if ( CcShouldWorkOnThisQueue(v3, v4, v4 + 312, 0) )
    {
      ListEntry = (PSLIST_ENTRY)CcFindNextWorkQueueEntry(v10, v6, (_QWORD *)(v4 + 312));
      if ( ListEntry )
      {
        v35[4] = v4 + 188;
        _InterlockedIncrement((volatile signed __int32 *)(v4 + 188));
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v6, v7, v8);
        OldIrql = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && LockHandle.OldIrql <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v15 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v16 = (v15 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v15;
            if ( v16 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
        {
          v35[0] = ListEntry;
          v41 = v35;
          v42 = 8;
          v43 = 0;
          EtwTraceKernelEvent((__int64)&v41, 1u, 0x80020000, 5633, 4200706);
        }
        Next = (int)ListEntry[8].Next;
        if ( Next == 4 )
        {
          KeSetEvent((PRKEVENT)ListEntry[1].Next, 0, 0);
          v28 = 1;
        }
        else if ( Next == 7 )
        {
          CurrentThread = KeGetCurrentThread();
          *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
          v19 = 0;
          do
          {
            v32 = ListEntry;
            v20 = CcWriteBehindAsync((__int64)ListEntry, v31, &v37);
            v34 = v20;
            if ( v19 >= 0xA )
            {
              break;
            }
            ++v19;
          }
          while ( v32 == (PSLIST_ENTRY)35422 );
          if ( v20 == 2 )
          {
            CcRepostToSynchronousLazywriter((__int64)ListEntry);
            ListEntry = 0LL;
          }
          v21 = KeGetCurrentThread();
          *((_DWORD *)&v21[1].SwapListEntry + 3) &= ~2u;
        }
        _InterlockedAdd((volatile signed __int32 *)(v4 + 188), 0xFFFFFFFF);
        v2 = ListEntry;
        if ( ListEntry )
        {
          if ( v32 == (PSLIST_ENTRY)35422 )
          {
            if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
            {
              CcPerfLogWorkItemEnqueue((__int64)v1, (__int64)ListEntry, 1, 0);
            }
          }
          else
          {
            if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
            {
              v36 = ListEntry;
              v44 = &v36;
              v45 = 8;
              v46 = 0;
              EtwTraceKernelEvent((__int64)&v44, 1u, 0x80020000, 5634, 4200706);
            }
            CcFreeWorkQueueEntry(ListEntry);
          }
        }
        v3 = v30;
        goto LABEL_3;
      }
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v6, v7, v8);
  v22 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v23 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && LockHandle.OldIrql <= 0xFu && v23 >= 2u )
    {
      v24 = KeGetCurrentPrcb();
      v25 = v24->SchedulerAssist;
      v26 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v16 = (v26 & v25[5]) == 0;
      v25[5] &= v26;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v24);
      }
    }
  }
  result = v22;
  __writecr8(v22);
  return result;
}
