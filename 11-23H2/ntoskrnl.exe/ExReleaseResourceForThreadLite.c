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
  unsigned __int8 v10; // r8
  _DWORD *SchedulerAssist; // r11
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  struct _KTHREAD *v14; // r8
  USHORT v15; // cx
  unsigned int v16; // eax
  int v17; // r15d
  _QWORD *v18; // rax
  unsigned int v19; // esi
  ULONG ContentionCount; // r13d
  int v21; // r14d
  int v22; // esi
  unsigned __int64 v23; // rdi
  unsigned __int8 v24; // al
  struct _KPRCB *v25; // r9
  _DWORD *v26; // r8
  int v27; // eax
  bool v28; // zf
  ERESOURCE_THREAD v29; // rsi
  int WaiterPriority; // r12d
  ULONG v31; // eax
  __int64 v32; // r8
  unsigned __int64 OldIrql; // r14
  unsigned __int8 v34; // al
  struct _KPRCB *CurrentPrcb; // r9
  int v36; // eax
  volatile signed __int32 *v37; // [rsp+30h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v38; // [rsp+38h] [rbp-28h] BYREF
  int v39; // [rsp+A0h] [rbp+40h] BYREF
  ERESOURCE_THREAD v40; // [rsp+A8h] [rbp+48h] BYREF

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
  *(_QWORD *)&v38.OldIrql = 0LL;
  v38.LockQueue.Next = 0LL;
  v38.LockQueue.Lock = &Resource->SpinLock;
  v10 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v10 <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v10 == 2 )
    {
      LODWORD(v12) = 4;
    }
    else
    {
      v12 = (-1LL << (v10 + 1)) & 4;
    }
    SchedulerAssist[5] |= v12;
  }
  v38.OldIrql = v10;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v38, (volatile __int64 *)&Resource->SpinLock);
  }
  else
  {
    v13 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&Resource->SpinLock, (__int64)&v38);
    if ( v13 )
    {
      KxWaitForLockOwnerShip((__int64)&v38, v13);
    }
  }
  v14 = KeGetCurrentThread();
  v15 = Resource->Flag;
  if ( ((v15 & 1) != 0 || ExpResourceEnforceOwnerTransfer) && (v4 & 3) != 3 && (struct _KTHREAD *)v4 != v14 )
  {
    KeBugCheckEx(0x16Eu, (ULONG_PTR)Resource, (ULONG_PTR)v14, v4, 0LL);
  }
  if ( (v15 & 0x80u) == 0 )
  {
    v16 = 0;
    v17 = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
    v37 = 0LL;
    v40 = 0LL;
    v39 = 0;
    if ( (v4 & 3) == 0 )
    {
      v16 = *(unsigned __int8 *)(v4 + 1120);
    }
    v18 = ExpFindCurrentThread((__int64)Resource, v4, &v38, 0, 0, v16);
    if ( !v18 )
    {
      KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, v4, (ULONG_PTR)Resource->OwnerTable, 2uLL);
    }
    v19 = v18[1] & 7 | (8 * (*((_DWORD *)v18 + 2) >> 3) - 8);
    *((_DWORD *)v18 + 2) = v19;
    if ( v19 < 8 )
    {
      ExpFreeOwnerEntry((__int64)v18, (__int64)v18);
      ContentionCount = Resource->ContentionCount;
      ExpPrepareToWakeResourceShared((__int64)Resource, (__int64 *)&v37, &v40, &v39);
      if ( !Resource->NumberOfExclusiveWaiters && !Resource->NumberOfSharedWaiters )
      {
        Resource->Flag &= 0xF9u;
      }
      v29 = v40;
      WaiterPriority = Resource->WaiterPriority;
      if ( v40 )
      {
        v31 = Resource->OwnerEntry.TableSize & 7;
        Resource->OwnerEntry.OwnerThread = v40;
        Resource->OwnerEntry.TableSize = v31 | 8;
      }
      KxReleaseQueuedSpinLock((signed __int64)&v38);
      OldIrql = v38.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v34 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && v38.OldIrql <= 0xFu && v34 >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v32 = (__int64)CurrentPrcb->SchedulerAssist;
          v36 = ~(unsigned __int16)(-1LL << (v38.OldIrql + 1));
          v28 = (v36 & *(_DWORD *)(v32 + 20)) == 0;
          *(_DWORD *)(v32 + 20) &= v36;
          if ( v28 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
          v29 = v40;
        }
      }
      __writecr8(OldIrql);
      ExpCommitWakeResourceShared(1LL, &v37, v32, WaiterPriority, v29 != 0);
      v21 = 65602;
      v22 = 0;
    }
    else
    {
      ContentionCount = Resource->ContentionCount;
      v21 = 65618;
      v22 = v19 >> 3;
      KxReleaseQueuedSpinLock((signed __int64)&v38);
      v23 = v38.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v24 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && v38.OldIrql <= 0xFu && v24 >= 2u )
        {
          v25 = KeGetCurrentPrcb();
          v26 = v25->SchedulerAssist;
          v27 = ~(unsigned __int16)(-1LL << (v38.OldIrql + 1));
          v28 = (v27 & v26[5]) == 0;
          v26[5] &= v27;
          if ( v28 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v25);
          }
        }
      }
      __writecr8(v23);
    }
    __incgsdword(0x8A70u);
    if ( v17 )
    {
      PerfLogExecutiveResourceRelease(v21, (__int64)Resource, v22, ContentionCount);
    }
  }
  else
  {
    ExpReleaseResourceExclusiveForThreadLite((ULONG_PTR)Resource, v4, (signed __int64)&v38);
  }
}
