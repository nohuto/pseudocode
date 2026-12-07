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
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int8 OldIrql; // di
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  unsigned int SectorSize; // r12d
  unsigned int v16; // edi
  LONGLONG v17; // rax
  NTSTATUS v18; // ebx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v22; // eax
  bool v23; // zf
  unsigned int v24; // r15d
  unsigned __int64 v26; // [rsp+48h] [rbp-80h] BYREF
  __int64 PartitionFromFileObject; // [rsp+50h] [rbp-78h]
  NTSTATUS v28; // [rsp+58h] [rbp-70h]
  int v29; // [rsp+5Ch] [rbp-6Ch]
  NTSTATUS Status[4]; // [rsp+60h] [rbp-68h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-58h] BYREF
  BOOLEAN v32; // [rsp+D0h] [rbp+8h]
  LONGLONG v33; // [rsp+D8h] [rbp+10h] BYREF
  PLARGE_INTEGER v34; // [rsp+E0h] [rbp+18h]
  BOOLEAN v35; // [rsp+E8h] [rbp+20h]

  v35 = Wait;
  v34 = EndOffset;
  QuadPart = StartOffset->QuadPart;
  v33 = StartOffset->QuadPart;
  v26 = 0LL;
  v32 = 0;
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
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v10, v11, v12);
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
      v22 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v23 = (v22 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v22;
      if ( v23 )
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
    RelatedDeviceObject = IoGetRelatedDeviceObject(FileObject);
    SectorSize = RelatedDeviceObject->SectorSize;
    if ( RelatedDeviceObject->SectorSize )
    {
      v16 = IoGetRelatedDeviceObject(FileObject)->SectorSize - 1;
    }
    else
    {
      v16 = 0;
    }
    if ( v8 )
    {
      if ( (v16 & (unsigned int)v33) != 0 )
      {
        *(_OWORD *)Status = 0LL;
        v33 += v16;
        LODWORD(v33) = v33 & ~v16;
        v24 = v33 - StartOffset->LowPart;
        if ( !CcZeroDataInCache((__int64)FileObject, (__int64 *)StartOffset, v24, v35) )
        {
          goto LABEL_44;
        }
        CcFlushCachePriv(FileObject->SectionObjectPointer, (__int64)StartOffset, v24, 0LL, 0, (__int128 *)Status, 0LL);
        if ( Status[0] < 0 )
        {
          RtlRaiseStatus(Status[0]);
        }
      }
LABEL_16:
      if ( v33 < v34->QuadPart )
      {
        v17 = v16 + v34->QuadPart;
        v26 = (~v16 | 0xFFFFFFFF00000000uLL) & v17;
        CcZeroDataOnDisk(FileObject, &v33, &v26, SectorSize);
      }
      v32 = 1;
      goto LABEL_44;
    }
    if ( *(_QWORD *)(**(_QWORD **)(PartitionFromFileObject + 8) + 17216LL) < 0x800uLL )
    {
      if ( v9 > 0x2000 && (v16 & (unsigned int)v33) != 0 )
      {
        v29 = (v33 + (unsigned __int64)v16) >> 32;
        v18 = (v33 + v16) & ~v16;
        v28 = v18;
LABEL_24:
        LODWORD(v9) = v18 - v33;
        goto LABEL_13;
      }
      if ( v9 > 0x2000 )
      {
        LODWORD(v9) = 0;
LABEL_13:
        if ( (_DWORD)v9 && !CcZeroDataInCache((__int64)FileObject, &v33, v9, Wait) )
        {
          goto LABEL_44;
        }
        v33 += (unsigned int)v9;
        goto LABEL_16;
      }
    }
    if ( v9 <= 0x200000 )
    {
      goto LABEL_13;
    }
    Status[1] = (v33 + 0x200000 + (unsigned __int64)v16) >> 32;
    v18 = (v33 + 0x200000 + v16) & ~v16;
    Status[0] = v18;
    goto LABEL_24;
  }
LABEL_44:
  CcDereferencePartition(PartitionFromFileObject);
  return v32;
}
