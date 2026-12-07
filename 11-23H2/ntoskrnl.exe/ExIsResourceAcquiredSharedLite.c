/*
 * XREFs of ExIsResourceAcquiredSharedLite
 * Callers:
 *     CmpDoReOpenTransKey
 *     CmpIsRegistryLockAcquired
 *     FsRtlAcquireFileForCcFlushEx
 *     PpDevNodeLockTree
 * Callees:
 *     ExpFastResourceLegacyIsAcquiredShared
 *     KeBugCheckEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireQueuedSpinLock
 *     KxReleaseQueuedSpinLock
 */

ULONG __stdcall ExIsResourceAcquiredSharedLite(PERESOURCE Resource)
{
  USHORT Flag; // ax
  __int16 v3; // cx
  unsigned __int8 CurrentIrql; // cl
  unsigned __int8 v5; // cl
  struct _KTHREAD *CurrentThread; // rsi
  ULONG v8; // ebx
  __int64 ResourceIndex; // rbp
  unsigned __int8 v10; // r8
  _DWORD *SchedulerAssist; // r10
  __int64 v12; // rdx
  __int64 TableSize; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  POWNER_ENTRY OwnerTable; // rcx
  struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710 v17; // ebx
  int v18; // eax
  bool v19; // zf
  unsigned __int64 v20; // rdi
  unsigned __int8 v21; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v23; // r8
  int v24; // eax
  __int128 v25; // [rsp+30h] [rbp-28h] BYREF
  __int64 v26; // [rsp+40h] [rbp-18h]

  Flag = Resource->Flag;
  v3 = Flag & 0x41;
  if ( FeatureFastResource2 )
  {
    if ( v3 != 1 )
    {
      if ( (Flag & 1) == 0 )
      {
        goto LABEL_11;
      }
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql > 2u )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
      }
      goto LABEL_9;
    }
LABEL_43:
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( v3 == 1 )
  {
    goto LABEL_43;
  }
  if ( (Flag & 1) == 0 )
  {
    goto LABEL_11;
  }
  v5 = KeGetCurrentIrql();
  if ( v5 > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, v5, 2uLL, 0LL);
  }
LABEL_9:
  if ( (Flag & 1) != 0 )
  {
    return ExpFastResourceLegacyIsAcquiredShared((__int64)Resource);
  }
LABEL_11:
  v25 = 0LL;
  v26 = 0LL;
  if ( !Resource->ActiveEntries )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  if ( (struct _KTHREAD *)Resource->OwnerEntry.OwnerThread == CurrentThread )
  {
    return Resource->OwnerEntry.TableSize >> 3;
  }
  v8 = 0;
  if ( (Flag & 0x80u) == 0 )
  {
    ResourceIndex = CurrentThread->ResourceIndex;
    *((_QWORD *)&v25 + 1) = &Resource->SpinLock;
    *(_QWORD *)&v25 = 0LL;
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
    LOBYTE(v26) = v10;
    KxAcquireQueuedSpinLock((__int64)&v25, (volatile __int64 *)&Resource->SpinLock);
    OwnerTable = Resource->OwnerTable;
    if ( !OwnerTable )
    {
      goto LABEL_33;
    }
    TableSize = OwnerTable->TableSize;
    if ( (unsigned int)ResourceIndex < (unsigned int)TableSize
      && (v14 = 2 * ResourceIndex, (struct _KTHREAD *)OwnerTable[ResourceIndex].OwnerThread == CurrentThread) )
    {
      v17 = (struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710)OwnerTable[ResourceIndex].TableSize;
    }
    else
    {
      v18 = 1;
      if ( (unsigned int)TableSize <= 1 )
      {
        goto LABEL_33;
      }
      while ( 1 )
      {
        v19 = OwnerTable[1].OwnerThread == (_QWORD)CurrentThread;
        ++OwnerTable;
        if ( v19 )
        {
          break;
        }
        if ( ++v18 >= (unsigned int)TableSize )
        {
          goto LABEL_33;
        }
      }
      v17 = (struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710)OwnerTable->TableSize;
    }
    v8 = *(unsigned int *)&v17 >> 3;
LABEL_33:
    KxReleaseQueuedSpinLock((signed __int64)&v25, TableSize, v14, v15);
    v20 = (unsigned __int8)v26;
    if ( (_DWORD)KiIrqlFlags )
    {
      v21 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && (unsigned __int8)v26 <= 0xFu && v21 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v23 = CurrentPrcb->SchedulerAssist;
        v24 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v26 + 1));
        v19 = (v24 & v23[5]) == 0;
        v23[5] &= v24;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v20);
  }
  return v8;
}
