/*
 * XREFs of FsRtlPrivateLock
 * Callers:
 *     FsRtlProcessFileLock
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     FsRtlCompleteLockIrpReal
 *     FsRtlPrivateCancelFileLockIrp
 *     FsRtlPrivateCheckForExclusiveLockAccess
 *     FsRtlPrivateCheckForSharedLockAccess
 *     FsRtlPrivateInitializeFileLock
 *     FsRtlPrivateInsertLock
 *     FsRtlPrivateRemoveLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     RtlRaiseStatus
 */

BOOLEAN __stdcall FsRtlPrivateLock(
        PFILE_LOCK FileLock,
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        PLARGE_INTEGER Length,
        PEPROCESS ProcessId,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock,
        PIO_STATUS_BLOCK Iosb,
        PIRP Irp,
        PVOID Context,
        BOOLEAN AlreadySynchronized)
{
  volatile signed __int64 *v16; // rsi
  char *LockInformation; // r14
  LONGLONG QuadPart; // r8
  __int64 v19; // rcx
  char v20; // al
  PIO_STATUS_BLOCK v21; // rbx
  _QWORD *v22; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v27; // eax
  bool v28; // zf
  NTSTATUS v29; // edi
  KIRQL NewIrql; // [rsp+40h] [rbp-78h]
  BOOLEAN v31; // [rsp+41h] [rbp-77h]
  char v32; // [rsp+42h] [rbp-76h]
  struct _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+48h] [rbp-70h] BYREF
  char *v34; // [rsp+50h] [rbp-68h]
  volatile signed __int64 *v35; // [rsp+58h] [rbp-60h]
  __int128 v36; // [rsp+60h] [rbp-58h] BYREF
  __int128 v37; // [rsp+70h] [rbp-48h]
  __int128 v38; // [rsp+80h] [rbp-38h]

  v32 = 0;
  v34 = 0LL;
  v16 = 0LL;
  v35 = 0LL;
  NewIrql = -1;
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  LockInformation = (char *)FileLock->LockInformation;
  v34 = LockInformation;
  if ( !LockInformation )
  {
    if ( !FsRtlPrivateInitializeFileLock(FileLock, Irp == 0LL) )
    {
      goto LABEL_14;
    }
    FileLock->FastIoIsQuestionable = 1;
    LockInformation = (char *)FileLock->LockInformation;
    v34 = LockInformation;
  }
  *(LARGE_INTEGER *)&v36 = *FileOffset;
  QuadPart = Length->QuadPart;
  *((_QWORD *)&v36 + 1) = QuadPart;
  *((_QWORD *)&v38 + 1) = QuadPart + v36 - 1;
  DWORD1(v37) = Key;
  *((_QWORD *)&v37 + 1) = FileObject;
  *(_QWORD *)&v38 = ProcessId;
  LOBYTE(v37) = ExclusiveLock;
  v16 = (volatile signed __int64 *)(LockInformation + 24);
  v35 = (volatile signed __int64 *)(LockInformation + 24);
  if ( *((_QWORD *)&v38 + 1) < (unsigned __int64)v36 && QuadPart )
  {
    v21 = Iosb;
    Iosb->Status = STATUS_INVALID_LOCK_RANGE;
    goto LABEL_10;
  }
  v32 = 1;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)LockInformation + 3);
  v19 = (__int64)(LockInformation + 24);
  if ( ExclusiveLock )
  {
    v20 = FsRtlPrivateCheckForExclusiveLockAccess(v19, (unsigned __int64 *)&v36);
  }
  else
  {
    v20 = FsRtlPrivateCheckForSharedLockAccess(v19, (__int64)&v36);
  }
  if ( v20 )
  {
    if ( FsRtlPrivateInsertLock(LockInformation, (__int64)FileObject, &v36) )
    {
      v21 = Iosb;
      Iosb->Status = 0;
LABEL_10:
      v31 = 1;
      goto LABEL_29;
    }
    if ( Irp )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)LockInformation + 3, NewIrql);
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
  }
  else
  {
    if ( FailImmediately )
    {
      v21 = Iosb;
      Iosb->Status = STATUS_LOCK_NOT_GRANTED;
      goto LABEL_10;
    }
    if ( Irp )
    {
      v22 = ExAllocateFromNPagedLookasideList(&FsRtlWaitingLockLookasideList);
      if ( !v22 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)LockInformation + 3, NewIrql);
        RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
      }
      v22[3] = Irp;
      v22[2] = Context;
      v22[1] = *((_QWORD *)LockInformation + 1);
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      CurrentStackLocation->Control |= 1u;
      *v22 = 0LL;
      if ( *((_QWORD *)LockInformation + 6) )
      {
        **((_QWORD **)LockInformation + 7) = v22;
      }
      else
      {
        *((_QWORD *)LockInformation + 6) = v22;
      }
      *((_QWORD *)LockInformation + 7) = v22;
      Irp->IoStatus.Information = (ULONG_PTR)LockInformation;
      _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, (__int64)FsRtlPrivateCancelFileLockIrp);
      if ( Irp->Cancel && _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, 0LL) )
      {
        Irp->CancelIrql = NewIrql;
        FsRtlPrivateCancelFileLockIrp(0LL, Irp);
        v32 = 0;
      }
      v21 = Iosb;
      Iosb->Status = STATUS_PENDING;
      LockInformation = v34;
      v16 = v35;
      goto LABEL_10;
    }
  }
LABEL_14:
  v31 = 0;
  v21 = Iosb;
LABEL_29:
  if ( v32 )
  {
    KxReleaseSpinLock(v16);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && NewIrql <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v27 = ~(unsigned __int16)(-1LL << (NewIrql + 1));
        v28 = (v27 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v27;
        if ( v28 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
        LockInformation = v34;
      }
    }
    __writecr8(NewIrql);
  }
  if ( Irp && v21->Status != STATUS_PENDING )
  {
    LODWORD(CurrentStackLocation) = 0;
    ObfReferenceObjectWithTag(FileObject, 'tlfD');
    FsRtlCompleteLockIrpReal(
      *((__int64 (__fastcall **)(__int64, IRP *))LockInformation + 1),
      (__int64)Context,
      Irp,
      v21->Status,
      (NTSTATUS *)&CurrentStackLocation,
      (__int64)FileObject);
    v29 = (int)CurrentStackLocation;
    if ( (int)CurrentStackLocation < 0 && v21->Status >= 0 )
    {
      FsRtlPrivateRemoveLock((__int64)LockInformation, (__int64)&v36, 1);
    }
    ObfDereferenceObjectWithTag(FileObject, 'tlfD');
    v21->Status = v29;
  }
  return v31;
}
