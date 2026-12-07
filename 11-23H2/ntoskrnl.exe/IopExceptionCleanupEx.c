/*
 * XREFs of IopExceptionCleanupEx
 * Callers:
 *     BuildQueryDirectoryIrp
 *     IopAllocateAndPopulateWriteIrp
 *     IopFreeCopyObjectsFromDataBuffer
 *     IopReadFile
 *     IopSetEaOrQuotaInformationFile
 *     IopXxxControlFile
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtReadFileScatter
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 *     NtWriteFileGather
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopReleaseFileObjectLock
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall IopExceptionCleanupEx(volatile __int32 *Object, PIRP Irp, PVOID a3, PVOID P, char a5)
{
  struct _IRP *MasterIrp; // rcx
  struct _MDL *MdlAddress; // rcx

  MasterIrp = Irp->AssociatedIrp.MasterIrp;
  if ( MasterIrp )
  {
    ExFreePoolWithTag(MasterIrp, 0);
  }
  MdlAddress = Irp->MdlAddress;
  if ( MdlAddress )
  {
    IoFreeMdl(MdlAddress);
  }
  if ( (Irp->Flags & 0x200000) != 0 )
  {
    ObfDereferenceObjectWithTag(
      (PVOID)((unsigned __int64)Irp->Overlay.AsynchronousParameters.UserApcContext & 0xFFFFFFFFFFFFFFF8uLL),
      'IRoI');
    Irp->Flags &= ~0x200000u;
  }
  IoFreeIrp(Irp);
  if ( a5 )
  {
    IopReleaseFileObjectLock(Object);
  }
  if ( a3 )
  {
    ObfDereferenceObject(a3);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return ObfDereferenceObject((PVOID)Object);
}
