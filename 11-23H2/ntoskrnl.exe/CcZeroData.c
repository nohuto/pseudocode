/*
 * XREFs of CcZeroData
 * Callers:
 *     FsRtlCopyWrite
 *     FsRtlPrepareMdlWriteDev
 * Callees:
 *     CcDereferencePartition
 *     CcFlushCachePriv
 *     CcGetPartitionFromFileObject
 *     CcZeroDataInCache
 *     CcZeroDataOnDisk
 *     IoGetRelatedDeviceObject
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     RtlRaiseStatus
 */

BOOLEAN __stdcall CcZeroData(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER StartOffset,
        PLARGE_INTEGER EndOffset,
        BOOLEAN Wait)
{
  LONGLONG QuadPart; // rcx
  char v8; // r14
  __int64 v9; // rbx
  unsigned __int8 OldIrql; // di
  unsigned int v11; // edi
  LONGLONG v12; // rax
  NTSTATUS v13; // ebx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf
  unsigned int v19; // r15d
  unsigned __int64 v21; // [rsp+48h] [rbp-80h] BYREF
  __int64 PartitionFromFileObject; // [rsp+50h] [rbp-78h]
  NTSTATUS v23; // [rsp+58h] [rbp-70h]
  int v24; // [rsp+5Ch] [rbp-6Ch]
  NTSTATUS Status[4]; // [rsp+60h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-58h] BYREF
  BOOLEAN v27; // [rsp+D0h] [rbp+8h]
  LONGLONG v28; // [rsp+D8h] [rbp+10h] BYREF
  PLARGE_INTEGER v29; // [rsp+E0h] [rbp+18h]
  BOOLEAN v30; // [rsp+E8h] [rbp+20h]

  v30 = Wait;
  v29 = EndOffset;
  QuadPart = StartOffset->QuadPart;
  v28 = StartOffset->QuadPart;
  v21 = 0LL;
  v27 = 0;
  PartitionFromFileObject = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (FileObject->Flags & 0x10) != 0 || (v8 = 0, !FileObject->PrivateCacheMap) )
  {
    v8 = 1;
  }
  v9 = EndOffset->QuadPart - QuadPart;
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  PartitionFromFileObject = CcGetPartitionFromFileObject((__int64)FileObject);
  if ( _InterlockedIncrement64((volatile signed __int64 *)(PartitionFromFileObject + 1296)) <= 1 )
  {
    __fastfail(0xEu);
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
      v17 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v18 = (v17 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v17;
      if ( v18 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( !v8
    && v9 <= 0x200000
    && (*(_QWORD *)(**(_QWORD **)(PartitionFromFileObject + 8) + 17216LL) >= 0x800uLL || v9 <= 0x2000)
    || Wait )
  {
    if ( IoGetRelatedDeviceObject(FileObject)->SectorSize )
    {
      v11 = IoGetRelatedDeviceObject(FileObject)->SectorSize - 1;
    }
    else
    {
      v11 = 0;
    }
    if ( v8 )
    {
      if ( (v11 & (unsigned int)v28) != 0 )
      {
        *(_OWORD *)Status = 0LL;
        v28 += v11;
        LODWORD(v28) = v28 & ~v11;
        v19 = v28 - StartOffset->LowPart;
        if ( !CcZeroDataInCache((__int64)FileObject, (__int64 *)StartOffset, v19, v30) )
        {
          goto LABEL_44;
        }
        CcFlushCachePriv(FileObject->SectionObjectPointer, (__int64)StartOffset, v19, 0LL, 0, (__int128 *)Status, 0LL);
        if ( Status[0] < 0 )
        {
          RtlRaiseStatus(Status[0]);
        }
      }
LABEL_16:
      if ( v28 < v29->QuadPart )
      {
        v12 = v11 + v29->QuadPart;
        v21 = (~v11 | 0xFFFFFFFF00000000uLL) & v12;
        CcZeroDataOnDisk(FileObject, &v28, &v21);
      }
      v27 = 1;
      goto LABEL_44;
    }
    if ( *(_QWORD *)(**(_QWORD **)(PartitionFromFileObject + 8) + 17216LL) < 0x800uLL )
    {
      if ( v9 > 0x2000 && (v11 & (unsigned int)v28) != 0 )
      {
        v24 = (v28 + (unsigned __int64)v11) >> 32;
        v13 = (v28 + v11) & ~v11;
        v23 = v13;
LABEL_24:
        LODWORD(v9) = v13 - v28;
        goto LABEL_13;
      }
      if ( v9 > 0x2000 )
      {
        LODWORD(v9) = 0;
LABEL_13:
        if ( (_DWORD)v9 && !CcZeroDataInCache((__int64)FileObject, &v28, v9, Wait) )
        {
          goto LABEL_44;
        }
        v28 += (unsigned int)v9;
        goto LABEL_16;
      }
    }
    if ( v9 <= 0x200000 )
    {
      goto LABEL_13;
    }
    Status[1] = (v28 + 0x200000 + (unsigned __int64)v11) >> 32;
    v13 = (v28 + 0x200000 + v11) & ~v11;
    Status[0] = v13;
    goto LABEL_24;
  }
LABEL_44:
  CcDereferencePartition(PartitionFromFileObject);
  return v27;
}
