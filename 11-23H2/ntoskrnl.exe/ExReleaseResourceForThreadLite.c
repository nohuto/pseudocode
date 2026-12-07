/*
 * XREFs of ExReleaseResourceForThreadLite
 * Callers:
 *     CcUnpinDataForThread
 *     DifExReleaseResourceForThreadLiteWrapper
 * Callees:
 *     ExpCommitWakeResourceShared
 *     ExpFastResourceLegacyRelease
 *     ExpFindCurrentThread
 *     ExpFreeOwnerEntry
 *     ExpPrepareToWakeResourceShared
 *     ExpReleaseResourceExclusiveForThreadLite
 *     KeBugCheckEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockOwnerShip
 *     PerfLogExecutiveResourceRelease
 */

void __stdcall ExReleaseResourceForThreadLite(PERESOURCE Resource, ERESOURCE_THREAD ResourceThreadId)
{
  __int64 v2; // r8
  ERESOURCE_THREAD v4; // rsi
  USHORT Flag; // cx
  __int16 v6; // ax
  unsigned __int8 v7; // al
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // rcx
  KSPIN_LOCK *p_SpinLock; // r9
  unsigned __int8 v11; // r8
  _DWORD *SchedulerAssist; // r11
  __int64 v13; // rdx
  _QWORD *v14; // rdx
  struct _KTHREAD *v15; // r8
  USHORT v16; // cx
  unsigned int v17; // eax
  int v18; // r15d
  _QWORD *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned int v22; // esi
  ULONG ContentionCount; // r13d
  int v24; // r14d
  int v25; // esi
  unsigned __int64 v26; // rdi
  unsigned __int8 v27; // al
  struct _KPRCB *v28; // r9
  _DWORD *v29; // r8
  int v30; // eax
  bool v31; // zf
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  ERESOURCE_THREAD v35; // rsi
  int WaiterPriority; // r12d
  ULONG v37; // eax
  __int64 v38; // r8
  unsigned __int64 OldIrql; // r14
  unsigned __int8 v40; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v42; // eax
  volatile signed __int32 *v43; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v44; // [rsp+38h] [rbp-28h] BYREF
  int v45; // [rsp+A0h] [rbp+40h] BYREF
  ERESOURCE_THREAD v46; // [rsp+A8h] [rbp+48h] BYREF

  v4 = ResourceThreadId;
  Flag = Resource->Flag;
  v6 = Flag & 0x41;
  if ( !FeatureFastResource2 )
  {
    if ( v6 != 1 )
    {
      if ( (Flag & 1) == 0 )
      {
        goto LABEL_18;
      }
      CurrentIrql = KeGetCurrentIrql();
      CurrentThread = KeGetCurrentThread();
      if ( CurrentIrql > 2u )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
      }
      if ( CurrentIrql || (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->WaitBlock[3].SpareLong )
      {
        goto LABEL_9;
      }
LABEL_68:
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
LABEL_66:
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( v6 == 1 )
  {
    goto LABEL_66;
  }
  if ( (Flag & 1) == 0 )
  {
    goto LABEL_18;
  }
  v7 = KeGetCurrentIrql();
  ResourceThreadId = (ERESOURCE_THREAD)KeGetCurrentThread();
  if ( v7 > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, v7, 2uLL, 0LL);
  }
  if ( !v7 && (*(_DWORD *)(ResourceThreadId + 116) & 0x400) == 0 && !*(_DWORD *)(ResourceThreadId + 484) )
  {
    goto LABEL_68;
  }
  if ( (Flag & 1) != 0 )
  {
LABEL_9:
    if ( (struct _KTHREAD *)v4 != KeGetCurrentThread() )
    {
      KeBugCheckEx(0x1C6u, 0x11uLL, (ULONG_PTR)Resource, v4, 0LL);
    }
    ExpFastResourceLegacyRelease(Resource, ResourceThreadId, v2);
    return;
  }
LABEL_18:
  *(_QWORD *)&v44.OldIrql = 0LL;
  p_SpinLock = &Resource->SpinLock;
  v44.LockQueue.Next = 0LL;
  v44.LockQueue.Lock = &Resource->SpinLock;
  v11 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v11 == 2 )
    {
      LODWORD(v13) = 4;
    }
    else
    {
      v13 = (-1LL << (v11 + 1)) & 4;
    }
    SchedulerAssist[5] |= v13;
  }
  v44.OldIrql = v11;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v44, (volatile __int64 *)&Resource->SpinLock);
  }
  else
  {
    v14 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)p_SpinLock, (__int64)&v44);
    if ( v14 )
    {
      KxWaitForLockOwnerShip((__int64)&v44, v14);
    }
  }
  v15 = KeGetCurrentThread();
  v16 = Resource->Flag;
  if ( ((v16 & 1) != 0 || ExpResourceEnforceOwnerTransfer) && (v4 & 3) != 3 && (struct _KTHREAD *)v4 != v15 )
  {
    KeBugCheckEx(0x16Eu, (ULONG_PTR)Resource, (ULONG_PTR)v15, v4, 0LL);
  }
  if ( (v16 & 0x80u) == 0 )
  {
    v17 = 0;
    v18 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
    v43 = 0LL;
    v46 = 0LL;
    v45 = 0;
    if ( (v4 & 3) == 0 )
    {
      v17 = *(unsigned __int8 *)(v4 + 1120);
    }
    v19 = ExpFindCurrentThread((__int64)Resource, v4, &v44, 0, 0, v17);
    if ( !v19 )
    {
      KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, v4, (ULONG_PTR)Resource->OwnerTable, 2uLL);
    }
    v22 = v19[1] & 7 | (8 * (*((_DWORD *)v19 + 2) >> 3) - 8);
    *((_DWORD *)v19 + 2) = v22;
    if ( v22 < 8 )
    {
      ExpFreeOwnerEntry((__int64)v19, (__int64)v19);
      ContentionCount = Resource->ContentionCount;
      ExpPrepareToWakeResourceShared((__int64)Resource, (__int64 *)&v43, &v46, &v45);
      if ( !Resource->NumberOfExclusiveWaiters && !Resource->NumberOfSharedWaiters )
      {
        Resource->Flag &= 0xF9u;
      }
      v35 = v46;
      WaiterPriority = Resource->WaiterPriority;
      if ( v46 )
      {
        v37 = Resource->OwnerEntry.TableSize & 7;
        Resource->OwnerEntry.OwnerThread = v46;
        Resource->OwnerEntry.TableSize = v37 | 8;
      }
      KxReleaseQueuedSpinLock((signed __int64)&v44, v32, v33, v34);
      OldIrql = v44.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v40 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v40 <= 0xFu && v44.OldIrql <= 0xFu && v40 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v38 = (__int64)CurrentPrcb->SchedulerAssist;
          v42 = ~(unsigned __int16)(-1LL << (v44.OldIrql + 1));
          v31 = (v42 & *(_DWORD *)(v38 + 20)) == 0;
          *(_DWORD *)(v38 + 20) &= v42;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
          v35 = v46;
        }
      }
      __writecr8(OldIrql);
      ExpCommitWakeResourceShared(1LL, &v43, v38, WaiterPriority, v35 != 0);
      v24 = 65602;
      v25 = 0;
    }
    else
    {
      ContentionCount = Resource->ContentionCount;
      v24 = 65618;
      v25 = v22 >> 3;
      KxReleaseQueuedSpinLock((signed __int64)&v44, (__int64)v19, v20, v21);
      v26 = v44.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v27 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v27 <= 0xFu && v44.OldIrql <= 0xFu && v27 >= 2u )
        {
          v28 = KeGetCurrentPrcb();
          v29 = v28->SchedulerAssist;
          v30 = ~(unsigned __int16)(-1LL << (v44.OldIrql + 1));
          v31 = (v30 & v29[5]) == 0;
          v29[5] &= v30;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v28);
          }
        }
      }
      __writecr8(v26);
    }
    __incgsdword(0x8A70u);
    if ( v18 )
    {
      PerfLogExecutiveResourceRelease(v24, (__int64)Resource, v25, ContentionCount);
    }
  }
  else
  {
    ExpReleaseResourceExclusiveForThreadLite((ULONG_PTR)Resource, v4, (__int64)&v44, (__int64)p_SpinLock);
  }
}
