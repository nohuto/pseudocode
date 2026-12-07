/*
 * XREFs of CcDeletePartition
 * Callers:
 *     CcCreatePartition
 *     CcExitPartition
 *     CcGetPartitionWithCreate
 * Callees:
 *     CcDeleteNumaNode
 *     CcDereferencePartition
 *     CcForEachNumaNode
 *     CcUninitializePartitionVacbs
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeCancelTimer
 *     KeDelayExecutionThread
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxReleaseSpinLock
 *     ZwClose
 *     ZwWaitForSingleObject
 */

void __fastcall CcDeletePartition(char *P)
{
  __int64 *v2; // rbp
  __int64 v3; // rdx
  void *v4; // rcx
  KIRQL v5; // al
  __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 v17; // al
  struct _KPRCB *v18; // r9
  _DWORD *v19; // r8
  int v20; // eax
  __int64 **v21; // rdi
  void *v22; // rcx
  __int64 **v23; // rsi
  __int64 *v24; // rax
  __int64 *v25; // r14
  __int64 v26; // rcx
  ULONG v27; // edx
  __int64 *v28; // rcx
  __int64 v29; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0LL;
  KeSetEvent((PRKEVENT)(P + 1304), 0, 0);
  CcDereferencePartition((__int64)P);
  v4 = (void *)*((_QWORD *)P + 169);
  if ( v4 )
  {
    ZwWaitForSingleObject(v4, 0, 0LL);
    ZwClose(*((HANDLE *)P + 169));
    *((_QWORD *)P + 169) = 0LL;
  }
  if ( P[1048] )
  {
    P[1048] = 0;
    KeCancelTimer((PKTIMER)(P + 984));
  }
  if ( P[1293] )
  {
    v5 = KeAcquireSpinLockRaiseToDpc(&CcGlobalPartitionLock);
    v6 = *((_QWORD *)P + 1);
    v7 = v5;
    --CcPartitionCount;
    *(_QWORD *)(v6 + 8) = 0LL;
    KxReleaseSpinLock((volatile signed __int64 *)&CcGlobalPartitionLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v7 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v3 = -1LL << ((unsigned __int8)v7 + 1);
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v11 = ~(unsigned __int16)v3;
        v12 = (v11 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v11;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v7);
  }
  if ( CcEnablePerVolumeLazyWriter && *((_QWORD *)P + 162) )
  {
    KeWaitForSingleObject(P + 56, Executive, 0, 0, 0LL);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)P + 96, &LockHandle);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v14, v15);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v17 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v17 <= 0xFu && LockHandle.OldIrql <= 0xFu && v17 >= 2u )
      {
        v18 = KeGetCurrentPrcb();
        v19 = v18->SchedulerAssist;
        v20 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v12 = (v20 & v19[5]) == 0;
        v3 = (unsigned int)v20 & v19[5];
        v19[5] = v3;
        if ( v12 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v18);
        }
      }
    }
    __writecr8(OldIrql);
  }
  v21 = (__int64 **)(P + 96);
  while ( *v21 == (__int64 *)v21 )
  {
    KeDelayExecutionThread(0, 0, &Cc10Milliseconds);
  }
  v22 = (void *)*((_QWORD *)P + 142);
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 'pTcC');
    *((_QWORD *)P + 142) = 0LL;
  }
  CcUninitializePartitionVacbs((__int64)P, v3);
  if ( !CcEnablePerVolumeLazyWriter )
  {
    CcForEachNumaNode(
      (__int64 (__fastcall *)(__int64, __int64, _QWORD *, __int64))CcUnInitializeAsyncReadForNodeHelper,
      (__int64)P,
      0LL,
      0LL);
  }
  v23 = (__int64 **)(P + 16);
  while ( 1 )
  {
    v24 = *v23;
    v25 = v2;
    if ( *v23 == (__int64 *)v23 )
    {
      break;
    }
    v26 = *v24;
    if ( (__int64 **)v24[1] != v23 || *(__int64 **)(v26 + 8) != v24 )
    {
LABEL_45:
      __fastfail(3u);
    }
    *v23 = (__int64 *)v26;
    v2 = v24 - 4;
    *(_QWORD *)(v26 + 8) = v23;
    CcDeleteNumaNode((__int64)(v24 - 4));
    if ( v25 )
    {
      v2 = v25;
    }
  }
  if ( !v2 )
  {
    goto LABEL_41;
  }
  v27 = 1968071491;
  v28 = v2;
  while ( 1 )
  {
    ExFreePoolWithTag(v28, v27);
LABEL_41:
    v28 = *v21;
    if ( *v21 == (__int64 *)v21 )
    {
      break;
    }
    v29 = *v28;
    if ( (__int64 **)v28[1] != v21 || *(__int64 **)(v29 + 8) != v28 )
    {
      goto LABEL_45;
    }
    *v21 = (__int64 *)v29;
    v27 = 1901552451;
    *(_QWORD *)(v29 + 8) = v21;
  }
  DbgPrintEx(0x7Fu, 2u, "CcDeletePartition: Partition Deleted=%p, PartitionObject=%p \n", P, *((const void **)P + 1));
  ExFreePoolWithTag(P, 'rPcC');
}
