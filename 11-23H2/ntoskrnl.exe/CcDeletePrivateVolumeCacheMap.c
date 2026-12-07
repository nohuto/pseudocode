/*
 * XREFs of CcDeletePrivateVolumeCacheMap
 * Callers:
 *     CcCreatePrivateVolumeCacheMap
 *     CcReapPrivateVolumeCachemap
 * Callees:
 *     CcDecrementVolumeUseCountWithDelete
 *     CcDeleteNumaNode
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcForEachNumaNode
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeCancelTimer
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ZwClose
 *     ZwWaitForSingleObject
 */

void __fastcall CcDeletePrivateVolumeCacheMap(char *P)
{
  __int64 *v1; // rdi
  __int64 v3; // rbp
  __int64 v4; // r9
  void *v5; // rcx
  _DWORD *v6; // rcx
  __int64 **v7; // rsi
  __int64 *v8; // rcx
  __int64 v9; // rax
  void *v10; // rcx
  __int64 **v11; // rsi
  __int64 *v12; // rax
  __int64 *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  bool v18; // zf
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v23; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  char v25; // [rsp+80h] [rbp+8h] BYREF

  v1 = 0LL;
  v25 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcDeletePrivateVolumeCacheMap-BEGIN: PVCM:%p(vid:%2lx)\n",
    KeGetCurrentThread()[1].CycleTime,
    *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime,
    P,
    *((_DWORD *)P + 6));
  v3 = *((_QWORD *)P + 4);
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcDeletePrivateVolumeCacheMap: PVCM:%p(vid:%2lx) Setting ExitEvent\n",
    KeGetCurrentThread()[1].CycleTime,
    *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime,
    P,
    *((_DWORD *)P + 6));
  KeSetEvent((PRKEVENT)P + 49, 0, 0);
  KeSetEvent((PRKEVENT)P + 50, 0, 0);
  v5 = (void *)*((_QWORD *)P + 153);
  if ( v5 )
  {
    ZwWaitForSingleObject(v5, 0, 0LL);
    ZwClose(*((HANDLE *)P + 153));
    *((_QWORD *)P + 153) = 0LL;
  }
  v6 = (_DWORD *)*((_QWORD *)P + 5);
  if ( v6 )
  {
    CcDecrementVolumeUseCountWithDelete(v6, 0LL, &v25, v4);
  }
  while ( *((_QWORD *)P + 1) != 1LL )
  {
    KeDelayExecutionThread(0, 0, &Cc10Milliseconds);
  }
  CcDereferencePartitionAndPrivateVolumeCacheMap(v3, (__int64)P);
  if ( P[984] )
  {
    P[984] = 0;
    KeCancelTimer((PKTIMER)(P + 920));
  }
  v7 = (__int64 **)(P + 1544);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == (__int64 *)v7 )
    {
      break;
    }
    v9 = *v8;
    if ( (__int64 **)v8[1] != v7 || *(__int64 **)(v9 + 8) != v8 )
    {
LABEL_23:
      __fastfail(3u);
    }
    *v7 = (__int64 *)v9;
    *(_QWORD *)(v9 + 8) = v7;
    ExFreePoolWithTag(v8, 'qWcC');
  }
  v10 = (void *)*((_QWORD *)P + 134);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'pTcC');
    *((_QWORD *)P + 134) = 0LL;
  }
  CcForEachNumaNode(
    (__int64 (__fastcall *)(__int64, __int64, _QWORD *, __int64))CcUnInitializeAsyncReadForNodeHelper,
    v3,
    (__int64)P,
    0LL);
  CcForEachNumaNode(
    (__int64 (__fastcall *)(__int64, __int64, _QWORD *, __int64))CcUninitializeAsyncLazywriteForNodeHelper,
    v3,
    (__int64)P,
    0LL);
  v11 = (__int64 **)(P + 48);
  while ( 1 )
  {
    v12 = *v11;
    v13 = v1;
    if ( *v11 == (__int64 *)v11 )
    {
      break;
    }
    v14 = *v12;
    if ( (__int64 **)v12[1] != v11 || *(__int64 **)(v14 + 8) != v12 )
    {
      goto LABEL_23;
    }
    *v11 = (__int64 *)v14;
    v1 = v12 - 4;
    *(_QWORD *)(v14 + 8) = v11;
    CcDeleteNumaNode((__int64)(v12 - 4));
    if ( v13 )
    {
      v1 = v13;
    }
  }
  if ( v1 )
  {
    ExFreePoolWithTag(v1, 'uNcC');
  }
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcDeletePrivateVolumeCacheMap-END: PVCM:%p(vid:%2lx), PVCMCount:%lu\n",
    KeGetCurrentThread()[1].CycleTime,
    *(_QWORD *)&KeGetCurrentThread()[1].CurrentRunTime,
    P,
    *((_DWORD *)P + 6),
    *(_DWORD *)(v3 + 48) - 1);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 768), &LockHandle);
  v18 = (*(_DWORD *)(v3 + 48))-- == 1;
  if ( v18 )
  {
    KeSetEvent((PRKEVENT)(v3 + 56), 0, 0);
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v15, v16, v17);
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
      v23 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v18 = (v23 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v23;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  ExFreePoolWithTag(P, 'mVcC');
}
