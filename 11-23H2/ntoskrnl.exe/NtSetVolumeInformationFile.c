/*
 * XREFs of NtSetVolumeInformationFile
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     IoGetRelatedDeviceObject
 *     IoGetRelatedTargetDevice
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopReferenceFileObject
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     IoReportTargetDeviceChange
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeResetEvent
 *     memmove
 *     ObfDereferenceObject
 *     ObfReferenceObject
 */

NTSTATUS __stdcall NtSetVolumeInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FsInformation,
        ULONG Length,
        FS_INFORMATION_CLASS FsInformationClass)
{
  char v7; // bl
  _KEVENT *v8; // r13
  struct _KTHREAD *CurrentThread; // rsi
  char PreviousMode; // r11
  __int64 v11; // rdx
  ULONG v12; // eax
  __int64 v13; // rcx
  _KPROCESS *Process; // rax
  char *v15; // rcx
  __int16 v16; // ax
  char v17; // al
  NTSTATUS result; // eax
  struct _FILE_OBJECT *v19; // rsi
  int RelatedTargetDevice; // eax
  struct _DEVICE_OBJECT *v21; // rdi
  ULONG *p_Flags; // r12
  char v23; // r14
  struct _KTHREAD *v24; // rax
  __int64 v25; // rbx
  ULONG_PTR v26; // rax
  int v27; // ebx
  IRP *v28; // rax
  IRP *v29; // r14
  struct _IO_STATUS_BLOCK *v30; // rax
  struct _KEVENT *v31; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r12
  unsigned int v33; // ebx
  struct _IRP *v34; // rax
  char v35; // dl
  int v36; // eax
  char v37; // r12
  PVOID v38; // rcx
  _KEVENT *Pool2; // rax
  char v40; // [rsp+40h] [rbp-C8h] BYREF
  char v41; // [rsp+41h] [rbp-C7h]
  char v42; // [rsp+42h] [rbp-C6h]
  _DWORD NumberOfBytes[3]; // [rsp+44h] [rbp-C4h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B8h] BYREF
  struct _IO_STATUS_BLOCK *v45; // [rsp+58h] [rbp-B0h]
  PVOID P; // [rsp+60h] [rbp-A8h]
  struct _KTHREAD *v47; // [rsp+68h] [rbp-A0h]
  void *Src; // [rsp+70h] [rbp-98h]
  ULONG *v49; // [rsp+78h] [rbp-90h]
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp-88h]
  PIRP Irp; // [rsp+88h] [rbp-80h]
  __int128 v52; // [rsp+90h] [rbp-78h] BYREF
  int NotificationStructure; // [rsp+A0h] [rbp-68h] BYREF
  GUID v54; // [rsp+A4h] [rbp-64h]
  int v55; // [rsp+B4h] [rbp-54h]
  __int64 v56; // [rsp+B8h] [rbp-50h]
  int v57; // [rsp+C0h] [rbp-48h]
  int v58; // [rsp+C4h] [rbp-44h]

  NumberOfBytes[0] = Length;
  Src = FsInformation;
  v45 = IoStatusBlock;
  v7 = 0;
  *(_QWORD *)&NumberOfBytes[1] = 0LL;
  v8 = 0LL;
  P = 0LL;
  Object = 0LL;
  CurrentThread = KeGetCurrentThread();
  v47 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  v41 = PreviousMode;
  if ( PreviousMode )
  {
    if ( (unsigned int)FsInformationClass >= 0x10 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    v11 = FsInformationClass;
    v12 = *((unsigned __int8 *)IopSetFsOperationLength + (int)FsInformationClass);
    v7 = 0;
    if ( !(_BYTE)v12 )
    {
      return STATUS_INVALID_INFO_CLASS;
    }
    if ( Length < v12 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    v13 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)IoStatusBlock < 0x7FFFFFFF0000LL )
    {
      v13 = (__int64)IoStatusBlock;
    }
    *(_DWORD *)v13 = *(_DWORD *)v13;
    Process = CurrentThread->ApcState.Process;
    if ( Process[1].Affinity.StaticBitmap[30]
      && ((v16 = WORD2(Process[2].Affinity.StaticBitmap[20]), v16 == 332) || v16 == 452
        ? (v17 = 1, v42 = 1)
        : (v17 = 0, v42 = 0),
          v17) )
    {
      if ( !Length )
      {
        goto LABEL_22;
      }
      if ( ((unsigned __int8)FsInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
    else
    {
      if ( !Length )
      {
        goto LABEL_22;
      }
      if ( ((*((unsigned __int8 *)IopQuerySetFsAlignmentRequirement + (int)FsInformationClass) - 1LL) & (unsigned __int64)FsInformation) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
    }
    v15 = (char *)FsInformation + Length;
    if ( (unsigned __int64)v15 > 0x7FFFFFFF0000LL || v15 < FsInformation )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
  }
  else
  {
    v11 = FsInformationClass;
  }
LABEL_22:
  result = IopReferenceFileObject(
             FileHandle,
             IopSetFsOperationAccess[v11],
             PreviousMode,
             (PVOID *)&NumberOfBytes[1],
             0LL);
  if ( result < 0 )
  {
    return result;
  }
  v19 = *(struct _FILE_OBJECT **)&NumberOfBytes[1];
  RelatedTargetDevice = IoGetRelatedTargetDevice(*(struct _FILE_OBJECT **)&NumberOfBytes[1], &Object);
  v21 = (struct _DEVICE_OBJECT *)Object;
  if ( RelatedTargetDevice < 0 )
  {
    v21 = 0LL;
  }
  Object = v21;
  p_Flags = &v19->Flags;
  v49 = &v19->Flags;
  if ( (v19->Flags & 2) != 0 )
  {
    v23 = (v19->Flags & 4) != 0;
    v24 = KeGetCurrentThread();
    --v24->KernelApcDisable;
    v25 = *(_QWORD *)&NumberOfBytes[1];
    v26 = KeAbPreAcquire(*(_QWORD *)&NumberOfBytes[1] + 128LL, 0LL);
    v40 = 0;
    if ( _InterlockedExchange((volatile __int32 *)(v25 + 116), 1) )
    {
      v19 = *(struct _FILE_OBJECT **)&NumberOfBytes[1];
      v27 = IopWaitAndAcquireFileObjectLock(*(volatile signed __int32 **)&NumberOfBytes[1], v41, v23, v26, &v40);
    }
    else
    {
      if ( v26 )
      {
        *(_BYTE *)(v26 + 18) = 1;
      }
      v19 = *(struct _FILE_OBJECT **)&NumberOfBytes[1];
      ObfReferenceObject(*(PVOID *)&NumberOfBytes[1]);
      v27 = 0;
    }
    if ( v40 )
    {
      ObfDereferenceObject(v19);
      v38 = Object;
      if ( !Object )
      {
        return v27;
      }
      goto LABEL_47;
    }
    v7 = 1;
    v21 = (struct _DEVICE_OBJECT *)Object;
  }
  else
  {
    Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
    v8 = Pool2;
    P = Pool2;
    if ( !Pool2 )
    {
      ObfDereferenceObject(v19);
LABEL_62:
      if ( v21 )
      {
        ObfDereferenceObject(v21);
      }
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    KeInitializeEvent(Pool2, SynchronizationEvent, 0);
  }
  v40 = v7;
  if ( (*p_Flags & 0x4000000) == 0 )
  {
    KeResetEvent(&v19->Event);
  }
  DeviceObject = IoGetRelatedDeviceObject(v19);
  v28 = IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
  v29 = v28;
  Irp = v28;
  if ( !v28 )
  {
    if ( (*p_Flags & 2) == 0 )
    {
      ExFreePoolWithTag(v8, 0);
    }
    IopAllocateIrpCleanup((volatile __int32 *)&v19->Type, 0LL);
    goto LABEL_62;
  }
  v28->Tail.Overlay.OriginalFileObject = v19;
  v28->Tail.Overlay.Thread = v47;
  v28->RequestorMode = v41;
  v52 = 0LL;
  if ( v7 )
  {
    v30 = v45;
    v31 = 0LL;
  }
  else
  {
    v28->Flags = 4;
    v30 = (struct _IO_STATUS_BLOCK *)&v52;
    v31 = v8;
  }
  v29->UserEvent = v31;
  v29->UserIosb = v30;
  v29->Overlay.AllocationSize.QuadPart = 0LL;
  CurrentStackLocation = v29->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 11;
  CurrentStackLocation[-1].FileObject = v19;
  v29->AssociatedIrp.MasterIrp = 0LL;
  v29->MdlAddress = 0LL;
  v33 = NumberOfBytes[0];
  v34 = (struct _IRP *)ExAllocatePool2(
                         POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                         NumberOfBytes[0],
                         'BSoI');
  v29->AssociatedIrp.MasterIrp = v34;
  memmove(v34, Src, v33);
  v35 = v41;
  if ( !v41
    || FsInformationClass != FileFsLabelInformation
    || (v36 = *(_DWORD *)v29->AssociatedIrp.MasterIrp, v36 >= 0) && (unsigned int)(v36 + 4) <= NumberOfBytes[0] )
  {
    v29->Flags |= 0x30u;
    CurrentStackLocation[-1].Parameters.Read.Length = NumberOfBytes[0];
    CurrentStackLocation[-1].Parameters.Create.Options = FsInformationClass;
    v37 = v40;
    v27 = IopSynchronousServiceTail(DeviceObject, v29, v19, 0, v35, v40, 2u);
    if ( !v37 )
    {
      v27 = IopSynchronousApiServiceTail(v27, v8, v29, v41, (unsigned int *)&v52, v45);
    }
    if ( !v21 )
    {
      return v27;
    }
    if ( v27 >= 0 )
    {
      v55 = 0;
      v58 = 0;
      NotificationStructure = 2359297;
      v56 = 0LL;
      v57 = -1;
      v54 = GUID_IO_VOLUME_CHANGE;
      IoReportTargetDeviceChange(v21, &NotificationStructure);
    }
    v38 = v21;
LABEL_47:
    ObfDereferenceObject(v38);
    return v27;
  }
  IopExceptionCleanupEx((volatile __int32 *)&v19->Type, v29, 0LL, v8, (*v49 & 2) != 0);
  if ( v21 )
  {
    ObfDereferenceObject(v21);
  }
  return STATUS_INVALID_PARAMETER;
}
