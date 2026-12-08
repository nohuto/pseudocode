/*
 * XREFs of NtQueryInformationFile
 * Callers:
 *     PfpFileCheckAttributesForPrefetch
 *     PfSnGetPrefetchInstructions
 *     RtlIsPartialPlaceholderFileHandle
 *     SdbpGetFileTimestamp
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     IofCallDriver
 *     IoGetAttachedDevice
 *     IoGetIoPriorityHint
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopCancelAlertedRequest
 *     IopCompleteRequest
 *     IopExceptionCleanupEx
 *     IopGetFileVolumeNameInformation
 *     IopGetModeInformation
 *     IopGetNumaNodeInformation
 *     IopIsMSRC129499Enabled
 *     IopQueryProcessIdsUsingFile
 *     IopQueueThreadIrp
 *     IopReleaseFileObjectLock
 *     IopValidateQueryInformationParameters
 *     IopWaitAndAcquireFileObjectLock
 *     IopWaitForSynchronousIo
 *     IoSetActivityIdThread
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeSetKernelStackSwapEnable
 *     KeWaitForSingleObject
 *     KiRemoveSystemWorkPriorityKick
 *     MmIsDriverVerifying
 *     ObDereferenceObjectDeferDelete
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObReferenceObjectByHandle
 *     PsIsProcessAppContainer
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

NTSTATUS __stdcall NtQueryInformationFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass)
{
  FILE_INFORMATION_CLASS v9; // r15d
  char PreviousMode; // di
  NTSTATUS result; // eax
  ACCESS_MASK v12; // edx
  NTSTATUS FileVolumeNameInformation; // ebx
  struct _FILE_OBJECT *v14; // rdi
  _DWORD *v15; // rax
  struct _KTHREAD *v16; // rax
  PDEVICE_OBJECT AttachedDevice; // rax
  __int64 v18; // r14
  char v19; // r13
  struct _KTHREAD *v20; // rax
  ULONG_PTR v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // r13
  _QWORD *v24; // rax
  _DWORD *v25; // rax
  __int64 (__fastcall *v26)(struct _FILE_OBJECT *, __int64, _QWORD *, __int128 *, __int64); // rax
  char v27; // r13
  char v28; // bl
  IRP *Irp; // rax
  IRP *v30; // r14
  IRP *v31; // rsi
  _KEVENT *p_Event; // rdx
  _DWORD *v33; // r13
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r14
  struct _IRP *Pool2; // rax
  int v36; // edi
  struct _KTHREAD *v37; // rax
  char v38; // r10
  NTSTATUS NumaNodeInformation; // r14d
  struct _FILE_OBJECT *v40; // rdi
  int ModeInformation; // eax
  int *v42; // r9
  int *p_Type; // rcx
  int v44; // ebx
  struct _IRP *MasterIrp; // rdx
  __int64 v46; // rax
  int v47; // ecx
  struct _IRP *v48; // rdx
  int v49; // r8d
  struct _DEVICE_OBJECT *v50; // r15
  char v51; // cl
  int v52; // eax
  __int64 v53; // r9
  _DWORD *FileObjectExtension; // rcx
  unsigned int v55; // eax
  int v56; // ebx
  struct _KTHREAD *v57; // rdx
  int v58; // ecx
  unsigned __int64 v59; // r8
  int v60; // ebx
  IO_PRIORITY_HINT IoPriorityHint; // eax
  __int64 v62; // rcx
  _BYTE *v63; // rax
  char v64; // cl
  const GUID *v65; // rbx
  NTSTATUS v66; // eax
  unsigned __int8 CurrentIrql; // r15
  unsigned __int8 v68; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v71; // eax
  bool v72; // zf
  char v73; // [rsp+30h] [rbp-178h]
  char v74; // [rsp+31h] [rbp-177h]
  char v75; // [rsp+32h] [rbp-176h]
  BOOLEAN v76; // [rsp+34h] [rbp-174h]
  NTSTATUS v77; // [rsp+38h] [rbp-170h]
  char v78; // [rsp+3Eh] [rbp-16Ah] BYREF
  char v79; // [rsp+3Fh] [rbp-169h]
  char v80; // [rsp+40h] [rbp-168h]
  char v81; // [rsp+41h] [rbp-167h]
  PVOID v82; // [rsp+48h] [rbp-160h] BYREF
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-158h]
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-150h]
  unsigned int v85; // [rsp+60h] [rbp-148h] BYREF
  _QWORD *p_SizeOfFastIoDispatch; // [rsp+68h] [rbp-140h]
  IRP *v87; // [rsp+70h] [rbp-138h]
  IRP *v88; // [rsp+78h] [rbp-130h]
  _QWORD *v89; // [rsp+80h] [rbp-128h]
  PIO_STATUS_BLOCK v90; // [rsp+88h] [rbp-120h]
  PVOID Entry; // [rsp+90h] [rbp-118h]
  _DWORD *p_Flags; // [rsp+98h] [rbp-110h]
  PKEVENT *p_UserEvent; // [rsp+A0h] [rbp-108h]
  struct _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+A8h] [rbp-100h] BYREF
  PIO_STATUS_BLOCK v95; // [rsp+B0h] [rbp-F8h]
  PVOID Object; // [rsp+B8h] [rbp-F0h] BYREF
  PETHREAD *p_Thread; // [rsp+C0h] [rbp-E8h]
  PVOID v98; // [rsp+C8h] [rbp-E0h]
  PIO_STATUS_BLOCK v99; // [rsp+D0h] [rbp-D8h]
  struct _KTHREAD *CurrentThread; // [rsp+D8h] [rbp-D0h]
  PIO_STATUS_BLOCK v101; // [rsp+E0h] [rbp-C8h]
  __int64 v102; // [rsp+E8h] [rbp-C0h] BYREF
  __int128 v103; // [rsp+F0h] [rbp-B8h] BYREF
  _DWORD *v104; // [rsp+100h] [rbp-A8h]
  _DWORD *v105; // [rsp+108h] [rbp-A0h]
  KPROCESSOR_MODE *p_RequestorMode; // [rsp+110h] [rbp-98h]
  PIO_STATUS_BLOCK *p_UserIosb; // [rsp+120h] [rbp-88h]
  __int64 v108; // [rsp+128h] [rbp-80h] BYREF
  __int128 v109; // [rsp+130h] [rbp-78h] BYREF
  _KEVENT Event; // [rsp+140h] [rbp-68h] BYREF
  GUID ActivityId; // [rsp+158h] [rbp-50h] BYREF

  LODWORD(NumberOfBytes) = Length;
  v89 = FileInformation;
  v90 = IoStatusBlock;
  v101 = IoStatusBlock;
  v95 = IoStatusBlock;
  v99 = IoStatusBlock;
  v98 = FileInformation;
  LODWORD(v88) = Length;
  v9 = FileInformationClass;
  LODWORD(v87) = FileInformationClass;
  memset(&Event, 0, sizeof(Event));
  v109 = 0LL;
  HandleInformation = 0LL;
  v76 = 0;
  v75 = 0;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v74 = PreviousMode;
  v81 = PreviousMode;
  result = IopValidateQueryInformationParameters(
             PreviousMode,
             CurrentThread,
             IoStatusBlock,
             (unsigned __int64)FileInformation,
             Length,
             FileInformationClass);
  if ( result < 0 )
  {
    return result;
  }
  if ( !PreviousMode && FileInformationClass == FileCaseSensitiveInformationForceAccessCheck )
  {
    v9 = FileCaseSensitiveInformation;
    LODWORD(v87) = 71;
    v75 = 1;
  }
  v12 = IopQueryOperationAccess[v9];
  Object = 0LL;
  FileVolumeNameInformation = ObReferenceObjectByHandle(
                                FileHandle,
                                v12,
                                (POBJECT_TYPE)IoFileObjectType,
                                PreviousMode,
                                &Object,
                                &HandleInformation);
  v14 = (struct _FILE_OBJECT *)Object;
  v82 = Object;
  if ( FileVolumeNameInformation >= 0 )
  {
    v15 = (_DWORD *)*((_QWORD *)Object + 26);
    if ( v15 )
    {
      if ( (*v15 & 4) != 0 )
      {
        if ( PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
        {
          ObfDereferenceObject(Object);
          v14 = (struct _FILE_OBJECT *)v82;
          if ( IopIsMSRC129499Enabled() )
          {
            v14 = 0LL;
          }
          v82 = v14;
          FileVolumeNameInformation = STATUS_FILE_HANDLE_REVOKED;
        }
        else
        {
          v14 = (struct _FILE_OBJECT *)v82;
        }
      }
    }
  }
  if ( FileVolumeNameInformation < 0 )
  {
    return FileVolumeNameInformation;
  }
  if ( v9 == FileAccessInformation )
  {
    v16 = KeGetCurrentThread();
    ++v16->OtherOperationCount;
    __incgsdword(0x2EE4u);
    if ( Length < 4 )
    {
      ObfDereferenceObject(v82);
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    *(_DWORD *)FileInformation = HandleInformation.GrantedAccess;
    IoStatusBlock->Status = 0;
    IoStatusBlock->Information = 4LL;
    ObfDereferenceObject(v82);
    return FileVolumeNameInformation;
  }
  p_Flags = &v14->Flags;
  if ( (v14->Flags & 0x800) != 0 )
  {
    AttachedDevice = IoGetAttachedDevice(v14->DeviceObject);
  }
  else
  {
    AttachedDevice = IoGetRelatedDeviceObject(v14);
  }
  v18 = (__int64)AttachedDevice;
  DeviceObject = AttachedDevice;
  p_SizeOfFastIoDispatch = &AttachedDevice->DriverObject->FastIoDispatch->SizeOfFastIoDispatch;
  if ( v9 == FileIsRemoteDeviceInformation )
  {
    if ( !(_DWORD)NumberOfBytes )
    {
      ObfDereferenceObject(v14);
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    *(_BYTE *)FileInformation = (v14->DeviceObject->Characteristics & 0x10) != 0;
    IoStatusBlock->Status = 0;
    IoStatusBlock->Information = 1LL;
    goto LABEL_28;
  }
  if ( v9 == FileVolumeNameInformation )
  {
    FileVolumeNameInformation = IopGetFileVolumeNameInformation(
                                  v14->DeviceObject,
                                  IoStatusBlock,
                                  FileInformation,
                                  NumberOfBytes);
LABEL_28:
    ObfDereferenceObject(v14);
    return FileVolumeNameInformation;
  }
  if ( (*p_Flags & 2) != 0 )
  {
    v19 = (*p_Flags & 4) != 0;
    v20 = KeGetCurrentThread();
    --v20->KernelApcDisable;
    v21 = KeAbPreAcquire((__int64)v82 + 128, 0LL);
    v78 = 0;
    if ( _InterlockedExchange((volatile __int32 *)v82 + 29, 1) )
    {
      v14 = (struct _FILE_OBJECT *)v82;
      FileVolumeNameInformation = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)v82, v74, v19, v21, &v78);
    }
    else
    {
      if ( v21 )
      {
        *(_BYTE *)(v21 + 18) = 1;
      }
      v14 = (struct _FILE_OBJECT *)v82;
      ObfReferenceObject(v82);
      FileVolumeNameInformation = 0;
    }
    if ( v78 )
    {
      goto LABEL_28;
    }
    if ( v9 == FilePositionInformation )
    {
      v79 = 1;
      if ( (unsigned int)NumberOfBytes >= 8 )
      {
        *v89 = v14->CurrentByteOffset.QuadPart;
        v79 = 0;
        IoStatusBlock->Status = 0;
        IoStatusBlock->Information = 8LL;
      }
      else
      {
        FileVolumeNameInformation = STATUS_INFO_LENGTH_MISMATCH;
      }
      goto LABEL_40;
    }
    if ( p_SizeOfFastIoDispatch )
    {
      if ( (v23 = (_QWORD *)p_SizeOfFastIoDispatch[4],
            p_UserEvent = (PKEVENT *)v23,
            p_Thread = (PETHREAD *)v23,
            v24 = (_QWORD *)p_SizeOfFastIoDispatch[5],
            p_SizeOfFastIoDispatch = v24,
            v9 == FileBasicInformation)
        && v23
        || v9 == FileStandardInformation && v24 )
      {
        v103 = 0LL;
        v80 = 0;
        if ( (MmVerifierData & 0x10) != 0 && MmIsDriverVerifying(*(struct _DRIVER_OBJECT **)(v18 + 8)) )
        {
          v25 = VfFastIoSnapState();
        }
        else
        {
          v25 = 0LL;
        }
        Entry = v25;
        v104 = v25;
        LOBYTE(v22) = 1;
        v26 = (__int64 (__fastcall *)(struct _FILE_OBJECT *, __int64, _QWORD *, __int128 *, __int64))v23;
        if ( v9 != FileBasicInformation )
        {
          v26 = (__int64 (__fastcall *)(struct _FILE_OBJECT *, __int64, _QWORD *, __int128 *, __int64))p_SizeOfFastIoDispatch;
        }
        v27 = v26(v14, v22, v89, &v103, v18);
        if ( Entry )
        {
          VfFastIoCheckState(Entry, (ULONG_PTR)p_UserEvent);
        }
        if ( v27 )
        {
          FileVolumeNameInformation = v103;
          v80 = 1;
          *(_OWORD *)&IoStatusBlock->Status = v103;
LABEL_40:
          IopReleaseFileObjectLock((volatile __int32 *)&v14->Type);
          ObfDereferenceObject(v14);
          return FileVolumeNameInformation;
        }
      }
    }
    v28 = 1;
  }
  else
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v28 = 0;
  }
  v73 = v28;
  if ( (*p_Flags & 0x4000000) == 0 )
  {
    KeResetEvent(&v14->Event);
  }
  Irp = IopAllocateIrpExReturn(v18, *(_BYTE *)(v18 + 76), 0);
  v30 = Irp;
  v88 = Irp;
  v31 = Irp;
  v99 = (PIO_STATUS_BLOCK)Irp;
  v87 = Irp;
  if ( !Irp )
  {
    IopAllocateIrpCleanup((volatile __int32 *)&v14->Type, 0LL);
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  Irp->Tail.Overlay.OriginalFileObject = v14;
  Entry = &Irp->Tail.CompletionKey + 4;
  p_Thread = &Irp->Tail.Overlay.Thread;
  Irp->Tail.Overlay.Thread = CurrentThread;
  p_Flags = &Irp->RequestorMode;
  p_RequestorMode = &Irp->RequestorMode;
  Irp->RequestorMode = v74;
  if ( v28 )
  {
    Irp->AllocationFlags |= 2u;
    p_Event = 0LL;
    v33 = &Irp->Flags;
  }
  else
  {
    if ( v74 == 1 )
    {
      v76 = KeSetKernelStackSwapEnable(0);
    }
    v33 = &v30->Flags;
    v30->Flags = 4;
    v95 = (PIO_STATUS_BLOCK)&v109;
    p_Event = &Event;
  }
  p_UserEvent = &v30->UserEvent;
  p_SizeOfFastIoDispatch = &v30->UserIosb;
  p_UserIosb = &v30->UserIosb;
  CurrentThread = (struct _KTHREAD *)&v30->UserEvent;
  v105 = v33;
  v30->UserEvent = p_Event;
  v30->UserIosb = v95;
  v30->Overlay.AllocationSize.QuadPart = 0LL;
  CurrentStackLocation = v30->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 5;
  CurrentStackLocation[-1].FileObject = v14;
  v31->UserBuffer = v89;
  v31->AssociatedIrp.MasterIrp = 0LL;
  v31->MdlAddress = 0LL;
  Pool2 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'BSoI');
  v31->AssociatedIrp.MasterIrp = Pool2;
  if ( !Pool2 )
  {
    IopExceptionCleanupEx((volatile __int32 *)&v14->Type, v31, 0LL, 0LL, (v14->Flags & 2) != 0);
    if ( v76 )
    {
      KeSetKernelStackSwapEnable(1u);
    }
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *v33 |= 0x870u;
  v36 = NumberOfBytes;
  CurrentStackLocation[-1].Parameters.Read.Length = NumberOfBytes;
  CurrentStackLocation[-1].Parameters.Create.Options = v9;
  if ( v75 )
  {
    CurrentStackLocation[-1].Flags |= 1u;
  }
  IopQueueThreadIrp(v31);
  v37 = KeGetCurrentThread();
  ++v37->OtherOperationCount;
  __incgsdword(0x2EE4u);
  v38 = 0;
  NumaNodeInformation = 0;
  v77 = 0;
  switch ( v9 )
  {
    case FileModeInformation:
      v40 = (struct _FILE_OBJECT *)v82;
      ModeInformation = IopGetModeInformation((__int64)v82);
      *v42 = ModeInformation;
      v31->IoStatus.Information = 4LL;
      v31->IoStatus.Status = 0;
      goto LABEL_133;
    case FileAlignmentInformation:
      *(_DWORD *)v31->AssociatedIrp.MasterIrp = DeviceObject->AlignmentRequirement;
      v31->IoStatus.Information = 4LL;
      v40 = (struct _FILE_OBJECT *)v82;
      v31->IoStatus.Status = 0;
      goto LABEL_133;
    case FileIoCompletionNotificationInformation:
      p_Type = (int *)&v31->AssociatedIrp.MasterIrp->Type;
      *p_Type = 0;
      v40 = (struct _FILE_OBJECT *)v82;
      v44 = 0;
      if ( (*((_DWORD *)v82 + 20) & 0x4000000) != 0 )
      {
        v44 = 2;
        *p_Type = 2;
      }
      if ( (v40->Flags & 0x8000000) != 0 )
      {
        v44 |= 4u;
        *p_Type = v44;
      }
      if ( (v40->Flags & 0x2000000) != 0 )
      {
        *p_Type = v44 | 1;
      }
      v31->IoStatus.Information = 4LL;
      v28 = v73;
      v31->IoStatus.Status = 0;
      goto LABEL_133;
    case FileIoPriorityHintInformation:
      MasterIrp = v31->AssociatedIrp.MasterIrp;
      v40 = (struct _FILE_OBJECT *)v82;
      v46 = *((_QWORD *)v82 + 26);
      if ( v46 && (v47 = *(_DWORD *)(v46 + 88)) != 0 )
      {
        *(_DWORD *)&MasterIrp->Type = v47 - 1;
        v31->IoStatus.Information = 4LL;
        v31->IoStatus.Status = 0;
      }
      else
      {
        *(_DWORD *)&MasterIrp->Type = 2;
        v31->IoStatus.Information = 4LL;
        v31->IoStatus.Status = 0;
      }
      goto LABEL_133;
    case FileProcessIdsUsingFileInformation:
      v48 = v31->AssociatedIrp.MasterIrp;
      v85 = 0;
      v49 = v36;
      v40 = (struct _FILE_OBJECT *)v82;
      NumaNodeInformation = IopQueryProcessIdsUsingFile((__int64)v82, v48, v49, &v85);
      v77 = NumaNodeInformation;
      v38 = 1;
      if ( NumaNodeInformation == STATUS_INFO_LENGTH_MISMATCH )
      {
        v90->Information = v85;
        v50 = DeviceObject;
        v51 = v28;
        goto LABEL_96;
      }
      v31->IoStatus.Information = v85;
      break;
    default:
      v40 = (struct _FILE_OBJECT *)v82;
      if ( v9 == FileNumaNodeInformation )
      {
        NumaNodeInformation = IopGetNumaNodeInformation((__int64)v82, (USHORT *)v31->AssociatedIrp.MasterIrp);
        v77 = NumaNodeInformation;
        v38 = 1;
        v50 = DeviceObject;
        v51 = v28;
        if ( NumaNodeInformation >= 0 )
        {
          v31->IoStatus.Information = 2LL;
        }
        goto LABEL_96;
      }
      if ( v9 == FileAllInformation )
      {
        HIDWORD(v31->AssociatedIrp.MasterIrp->UserIosb) = HandleInformation.GrantedAccess;
        v52 = IopGetModeInformation((__int64)v40);
        *(_DWORD *)(v53 + 88) = v52;
        v50 = DeviceObject;
        *(_DWORD *)(v53 + 92) = DeviceObject->AlignmentRequirement;
        v31->IoStatus.Information = 12LL;
        goto LABEL_95;
      }
      break;
  }
  v50 = DeviceObject;
LABEL_95:
  v51 = v28;
LABEL_96:
  if ( v38 )
  {
    v31->IoStatus.Status = NumaNodeInformation;
  }
  else
  {
    if ( !v51 )
    {
      ObfReferenceObject(v40);
    }
    FileObjectExtension = v40->FileObjectExtension;
    if ( FileObjectExtension && FileObjectExtension[22] )
    {
      v55 = *v33 & 0xFFF1FFFF;
      *v33 = v55;
      v56 = FileObjectExtension[22];
    }
    else
    {
      v57 = KeGetCurrentThread();
      v58 = (*((_DWORD *)&v57[1].SwapListEntry + 2) >> 9) & 7;
      v59 = v57->Process[1].Affinity.StaticBitmap[16];
      if ( v59 && v58 >= *(_DWORD *)(v59 + 1068) )
      {
        v58 = *(_DWORD *)(v59 + 1068);
      }
      if ( v58 < 2 && v57 == KeGetCurrentThread() && LODWORD(v57[1].Timer.TimerListEntry.Flink) )
      {
        v58 = 2;
      }
      v56 = v58 + 1;
      v55 = *v33 & 0xFFF1FFFF;
      *v33 = v55;
      v40 = (struct _FILE_OBJECT *)v82;
    }
    v60 = v55 | (v56 << 17);
    *v33 = v60;
    IoPriorityHint = IoGetIoPriorityHint(v31);
    if ( !*(_BYTE *)p_Flags && IoPriorityHint < IoPriorityNormal )
    {
      v62 = *(_QWORD *)Entry;
      if ( !*(_QWORD *)Entry || (*(_DWORD *)(v62 + 116) & 0x400) == 0 && (*(_DWORD *)(v62 + 1380) & 0x80u) == 0 )
      {
        ++IoKernelIssuedIoBoostedCount;
        *v33 = v60 & 0xFFF1FFFF | 0x60000;
      }
    }
    if ( (v31->AllocationFlags & 0x80u) == 0
      && (v63 = (_BYTE *)*((_QWORD *)&v31->Tail.CompletionKey + 10)) != 0LL
      && (*v63 & 2) != 0 )
    {
      v64 = 1;
    }
    else
    {
      v88 = v87;
      v64 = 0;
    }
    if ( v64 )
    {
      ActivityId = 0LL;
      ActivityId = *(GUID *)(*((_QWORD *)&v88->Tail.CompletionKey + 10) + 24LL);
      v65 = IoSetActivityIdThread(&ActivityId);
      NumaNodeInformation = IofCallDriver(v50, v31);
      IoSetActivityIdThread(v65);
    }
    else
    {
      NumaNodeInformation = IofCallDriver(v50, v31);
    }
    v28 = v73;
    if ( !v73 )
    {
      ObDereferenceObjectDeferDelete(v40);
    }
    v77 = NumaNodeInformation;
  }
LABEL_133:
  if ( NumaNodeInformation == STATUS_PENDING )
  {
    if ( !v28 )
    {
      v66 = KeWaitForSingleObject(&Event, Executive, v74, 0, 0LL);
      if ( v66 == STATUS_ALERTED || v66 == STATUS_USER_APC )
      {
        IopCancelAlertedRequest(&Event, v31);
      }
      NumaNodeInformation = v109;
      *(_OWORD *)&v90->Status = v109;
      goto LABEL_152;
    }
    NumaNodeInformation = IopWaitForSynchronousIo(v31, v40, v74);
  }
  else
  {
    v108 = 0LL;
    v102 = 0LL;
    if ( !v28 )
    {
      *p_UserEvent = 0LL;
    }
    *p_SizeOfFastIoDispatch = v90;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(1uLL);
    IopCompleteRequest((char **)&v31->Tail, (__int64)&v108, &v102, (ULONG_PTR *)&v82, &v102);
    if ( (_DWORD)KiIrqlFlags )
    {
      v68 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v68 <= 0xFu && CurrentIrql <= 0xFu && v68 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v71 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v72 = (v71 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v71;
        if ( v72 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
        v40 = (struct _FILE_OBJECT *)v82;
        NumaNodeInformation = v77;
      }
    }
    __writecr8(CurrentIrql);
    if ( !v28 )
    {
      goto LABEL_152;
    }
  }
  IopReleaseFileObjectLock((volatile __int32 *)&v40->Type);
LABEL_152:
  if ( v76 )
  {
    KeSetKernelStackSwapEnable(1u);
  }
  return NumaNodeInformation;
}
