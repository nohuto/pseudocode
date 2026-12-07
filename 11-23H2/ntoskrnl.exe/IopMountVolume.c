/*
 * XREFs of IopMountVolume
 * Callers:
 *     IopCheckVpbMounted
 *     IoVerifyVolume
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExAcquireRundownProtection_0
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     ExReleaseRundownProtection_0
 *     FsRtlIsTotalDeviceFailure
 *     IofCallDriver
 *     IoGetActivityIdThread
 *     IopAllocateIrpWithExtension
 *     IopDecrementDeviceObjectRef
 *     IopIncrementDeviceObjectRefCount
 *     IopLoadFileSystemDriver
 *     IopMountInitializeVpb
 *     IopQueryVpbFlagsSafe
 *     IopWaitForLockAlertable
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuid
 *     KeBugCheckEx
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     McTemplateK0jhzr1_EtwWriteTransfer
 *     McTemplateK0jhzr1d_EtwWriteTransfer
 *     MmIsThisAnNtAsSystem
 *     ObfDereferenceObject
 *     ObfReferenceObject
 */

__int64 __fastcall IopMountVolume(ULONG_PTR BugCheckParameter1, UCHAR a2, char a3, char a4, ULONG_PTR *a5)
{
  const GUID *v5; // rdi
  char v6; // r14
  BOOLEAN v10; // bl
  struct _KTHREAD *CurrentThread; // r12
  struct _KTHREAD *v13; // rcx
  signed int v14; // ebx
  char VpbFlagsSafe; // al
  UNICODE_STRING *Buffer; // rax
  UNICODE_STRING *v17; // r13
  int v18; // eax
  __int64 **v19; // rdi
  __int64 *v20; // r15
  int v21; // ecx
  UCHAR v22; // dl
  char v23; // r12
  __int64 *v24; // rax
  bool v25; // zf
  struct _DEVICE_OBJECT *v26; // r14
  char v27; // bl
  struct _DEVICE_OBJECT *v28; // rax
  __int64 v29; // rcx
  IRP *IrpWithExtension; // rax
  IRP *v31; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  NTSTATUS v35; // eax
  __int64 v36; // r9
  __int64 v37; // r8
  __int64 v38; // r9
  ULONG_PTR v39; // rax
  struct _DEVICE_OBJECT *v40; // rbx
  _KEVENT *v41; // rdi
  __int64 v42; // r12
  char v43; // al
  __int64 v44; // rdx
  char v45; // [rsp+40h] [rbp-C0h]
  BOOLEAN IsThisAnNtAsSystem; // [rsp+43h] [rbp-BDh]
  char v49; // [rsp+44h] [rbp-BCh]
  char v50; // [rsp+45h] [rbp-BBh]
  int v52; // [rsp+48h] [rbp-B8h]
  UNICODE_STRING DosName; // [rsp+50h] [rbp-B0h] BYREF
  int v54; // [rsp+60h] [rbp-A0h]
  ULONG_PTR BugCheckParameter2; // [rsp+68h] [rbp-98h]
  struct _KTHREAD *v56; // [rsp+70h] [rbp-90h]
  const GUID *ActivityIdThread; // [rsp+78h] [rbp-88h]
  __int128 v58; // [rsp+80h] [rbp-80h] BYREF
  __int128 v59; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR *v60; // [rsp+A0h] [rbp-60h]
  __int64 *v61; // [rsp+A8h] [rbp-58h]
  _KEVENT Event; // [rsp+B0h] [rbp-50h] BYREF
  GUID Guid; // [rsp+C8h] [rbp-38h] BYREF
  _OWORD v64[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v65; // [rsp+F8h] [rbp-8h]
  int v66; // [rsp+100h] [rbp+0h]

  v60 = a5;
  v5 = 0LL;
  v6 = 0;
  v49 = 0;
  ActivityIdThread = 0LL;
  memset(&Event, 0, sizeof(Event));
  v45 = 0;
  v58 = 0LL;
  v59 = 0LL;
  Guid = 0LL;
  DosName = 0LL;
  IsThisAnNtAsSystem = MmIsThisAnNtAsSystem();
  v10 = IsThisAnNtAsSystem;
  v65 = 0LL;
  v66 = 0;
  memset(v64, 0, sizeof(v64));
  CurrentThread = KeGetCurrentThread();
  v56 = CurrentThread;
  if ( !ExAcquireRundownProtection_0(&IopFilesystemDatabaseShutdownRundown) )
  {
    return 3221225865LL;
  }
  if ( IsThisAnNtAsSystem )
  {
    ActivityIdThread = IoGetActivityIdThread();
    v5 = ActivityIdThread;
    IoVolumeDeviceToGuid((PVOID)BugCheckParameter1, &Guid);
    IoVolumeDeviceToDosName((PVOID)BugCheckParameter1, &DosName);
  }
  if ( a3 )
  {
LABEL_11:
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(&IopDatabaseResource, 1u);
    VpbFlagsSafe = IopQueryVpbFlagsSafe(BugCheckParameter1);
    if ( (VpbFlagsSafe & 9) != 0 )
    {
      v14 = (VpbFlagsSafe & 8) != 0 ? 0xC00000C0 : 0;
    }
    else
    {
      if ( v10 )
      {
        if ( MmIsThisAnNtAsSystem() && (Microsoft_Windows_Kernel_IOEnableBits & 1) != 0 )
        {
          McTemplateK0jhzr1_EtwWriteTransfer(
            DosName.Length >> 1,
            (const EVENT_DESCRIPTOR *)IoMgr_MountBegin,
            v5,
            (__int64)&Guid,
            DosName.Length >> 1,
            (__int64)DosName.Buffer);
        }
        v49 = 1;
      }
      KeInitializeEvent(&Event, NotificationEvent, 0);
      *(_DWORD *)(BugCheckParameter1 + 48) &= ~2u;
      v14 = -1073741823;
      Buffer = *(UNICODE_STRING **)(BugCheckParameter1 + 24);
      v17 = (UNICODE_STRING *)BugCheckParameter1;
      while ( Buffer )
      {
        v17 = Buffer;
        Buffer = (UNICODE_STRING *)Buffer[1].Buffer;
      }
      ObfReferenceObject(v17);
      v18 = *(_DWORD *)(BugCheckParameter1 + 72);
      if ( v18 == 7 || v18 == 36 )
      {
        v19 = (__int64 **)IopDiskFileSystemQueueHead;
        v20 = &IopDiskFileSystemQueueHead;
      }
      else if ( v18 == 2 )
      {
        v19 = (__int64 **)IopCdRomFileSystemQueueHead;
        v20 = &IopCdRomFileSystemQueueHead;
      }
      else
      {
        v19 = (__int64 **)IopTapeFileSystemQueueHead;
        v20 = &IopTapeFileSystemQueueHead;
      }
      v21 = *(_WORD *)(*(_QWORD *)(BugCheckParameter1 + 56) + 4LL) & 0x10;
      v52 = v21;
      if ( v19 != (__int64 **)v20 )
      {
        v22 = a2;
        while ( 1 )
        {
          v23 = v6;
          if ( v14 >= 0 )
          {
            goto LABEL_81;
          }
          v24 = *v19;
          v25 = *v19 == v20;
          v61 = *v19;
          v50 = v25;
          if ( !v22 && v24 == v20 && v19 != (__int64 **)*v20 )
          {
            goto LABEL_79;
          }
          if ( !v21 || v24 == v20 )
          {
            break;
          }
LABEL_62:
          v19 = (__int64 **)*v19;
          if ( v19 == (__int64 **)v20 )
          {
            goto LABEL_63;
          }
        }
        v26 = (struct _DEVICE_OBJECT *)(v19 - 10);
        v27 = 1;
        v28 = (struct _DEVICE_OBJECT *)*(v19 - 7);
        BugCheckParameter2 = (ULONG_PTR)(v19 - 10);
        while ( v28 )
        {
          v26 = v28;
          ++v27;
          v28 = v28->AttachedDevice;
        }
        KeResetEvent(&Event);
        IrpWithExtension = IopAllocateIrpWithExtension(v29, BYTE4(v17[4].Buffer) + v27, 0);
        v31 = IrpWithExtension;
        if ( !IrpWithExtension )
        {
          v14 = -1073741670;
          goto LABEL_79;
        }
        v25 = FeatureDeveloperVolume == 0;
        CurrentStackLocation = IrpWithExtension->Tail.Overlay.CurrentStackLocation;
        IrpWithExtension->Flags = 66;
        IrpWithExtension->RequestorMode = 0;
        IrpWithExtension->UserEvent = &Event;
        IrpWithExtension->UserIosb = (PIO_STATUS_BLOCK)&v58;
        IrpWithExtension->Tail.Overlay.Thread = v56;
        CurrentStackLocation[-1].Flags = a2;
        *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 269;
        CurrentStackLocation[-1].Parameters.WMI.ProviderId = *(_QWORD *)(BugCheckParameter1 + 56);
        CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = v17;
        if ( !v25 )
        {
          IrpWithExtension->AssociatedIrp.MasterIrp = (struct _IRP *)v64;
          CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 44;
        }
        v54 = IopFsRegistrationOps;
        ObfReferenceObject(v26);
        IopIncrementDeviceObjectRefCount(BugCheckParameter2, 1, v33, v34);
        _InterlockedIncrement(&IopMountsInProgress);
        ExReleaseResourceLite(&IopDatabaseResource);
        v35 = IofCallDriver(v26, v31);
        if ( v35 == STATUS_PENDING )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        }
        else
        {
          *((_QWORD *)&v58 + 1) = 0LL;
          LODWORD(v58) = v35;
        }
        ExAcquireResourceSharedLite(&IopDatabaseResource, 1u);
        _InterlockedAdd(&IopMountsInProgress, 0xFFFFFFFF);
        if ( IopMountCompletionWaiters )
        {
          KeSetEvent(&IopMountCompletionEvent, 0, 0);
        }
        ObfDereferenceObject(v26);
        IopDecrementDeviceObjectRef(BugCheckParameter2, 0, 0, v36);
        v14 = v58;
        if ( (int)v58 >= 0 )
        {
          v39 = IopMountInitializeVpb(BugCheckParameter1, (__int64)v17, v52, v50);
          v6 = v45;
          *v60 = v39;
LABEL_61:
          v21 = v52;
          v22 = a2;
          goto LABEL_62;
        }
        if ( ((unsigned int)(v58 + 1073741662) <= 1
           || (_DWORD)v58 == -1073741643
           || (unsigned int)(v58 + 1073741805) <= 1
           || (_DWORD)v58 == -2147483626
           || (_DWORD)v58 == -1073741806)
          && *((_QWORD *)&v58 + 1) == 1LL )
        {
LABEL_63:
          if ( v14 >= 0 )
          {
            goto LABEL_81;
          }
          goto LABEL_79;
        }
        if ( v54 == IopFsRegistrationOps )
        {
          if ( (_DWORD)v58 == -1073741412 )
          {
            v40 = (struct _DEVICE_OBJECT *)BugCheckParameter2;
            IopIncrementDeviceObjectRefCount(BugCheckParameter2, 1, v37, v38);
            ExReleaseResourceLite(&IopDatabaseResource);
            v41 = (_KEVENT *)(BugCheckParameter1 + 280);
            if ( a3 )
            {
              v6 = v45;
            }
            else
            {
              KeSetEvent((PRKEVENT)(BugCheckParameter1 + 280), 0, 0);
              v6 = 0;
              v45 = 0;
            }
            v42 = (__int64)v56;
            KeLeaveCriticalRegionThread((__int64)v56);
            IopLoadFileSystemDriver(v40);
            if ( !a3 )
            {
              v14 = IopWaitForLockAlertable((PVOID)(BugCheckParameter1 + 280), *(_BYTE *)(v42 + 562), a4);
              if ( v14 < 0 )
              {
                ObfDereferenceObject(v17);
                KeLeaveCriticalRegion();
                goto LABEL_82;
              }
              v6 = 1;
              v45 = 1;
            }
            --*(_WORD *)(v42 + 484);
            ExAcquireResourceSharedLite(&IopDatabaseResource, 1u);
            v43 = IopQueryVpbFlagsSafe(BugCheckParameter1);
            if ( (v43 & 8) != 0 )
            {
              v14 = -1073741632;
              goto LABEL_79;
            }
            if ( (v43 & 1) != 0 )
            {
              ObfDereferenceObject(v17);
              v14 = 0;
              goto LABEL_81;
            }
            v19 = (__int64 **)&v59;
            *(_QWORD *)&v59 = *v20;
            v14 = -1073741489;
            goto LABEL_61;
          }
        }
        else
        {
          v19 = (__int64 **)&v59;
          *(_QWORD *)&v59 = *v20;
          v14 = -1073741489;
        }
        v45 = v23;
        if ( v14 != -1073741489 )
        {
          v45 = v23;
          if ( FsRtlIsTotalDeviceFailure(v14) )
          {
            v45 = v23;
            if ( !a2 )
            {
              goto LABEL_63;
            }
            v45 = v23;
            if ( v61 == v20 )
            {
              goto LABEL_63;
            }
            v45 = v23;
            v19 = *(__int64 ***)(v20[1] + 8);
          }
        }
        v6 = v23;
        goto LABEL_61;
      }
LABEL_79:
      ObfDereferenceObject(v17);
    }
LABEL_81:
    ExReleaseResourceLite(&IopDatabaseResource);
    v42 = (__int64)v56;
    v41 = (_KEVENT *)(BugCheckParameter1 + 280);
LABEL_82:
    if ( v45 )
    {
      KeSetEvent(v41, 0, 0);
      KeLeaveCriticalRegion();
    }
    KeLeaveCriticalRegionThread(v42);
    if ( IsThisAnNtAsSystem )
    {
      if ( v49 && MmIsThisAnNtAsSystem() )
      {
        if ( v14 < 0 )
        {
          if ( (Microsoft_Windows_Kernel_IOEnableBits & 2) != 0 )
          {
            McTemplateK0jhzr1d_EtwWriteTransfer(
              DosName.Length >> 1,
              v44,
              ActivityIdThread,
              (__int64)&Guid,
              DosName.Length >> 1,
              (__int64)DosName.Buffer,
              v14);
          }
        }
        else if ( (Microsoft_Windows_Kernel_IOEnableBits & 1) != 0 )
        {
          McTemplateK0jhzr1_EtwWriteTransfer(
            DosName.Length >> 1,
            (const EVENT_DESCRIPTOR *)IoMgr_MountSucceeded,
            ActivityIdThread,
            (__int64)&Guid,
            DosName.Length >> 1,
            (__int64)DosName.Buffer);
        }
      }
      if ( DosName.Buffer )
      {
        ExFreePoolWithTag(DosName.Buffer, 0);
      }
    }
    if ( v14 < 0 && (*(_DWORD *)(BugCheckParameter1 + 48) & 0x100) != 0 && (unsigned int)InitializationPhase < 2 )
    {
      KeBugCheckEx(0xEDu, BugCheckParameter1, v14, 0LL, 0LL);
    }
    goto LABEL_9;
  }
  v13 = KeGetCurrentThread();
  --v13->KernelApcDisable;
  v14 = IopWaitForLockAlertable((PVOID)(BugCheckParameter1 + 280), CurrentThread->PreviousMode, a4);
  if ( v14 >= 0 )
  {
    v10 = IsThisAnNtAsSystem;
    v6 = 1;
    v45 = 1;
    goto LABEL_11;
  }
  KeLeaveCriticalRegion();
  if ( DosName.Buffer )
  {
    ExFreePoolWithTag(DosName.Buffer, 0);
  }
LABEL_9:
  ExReleaseRundownProtection_0(&IopFilesystemDatabaseShutdownRundown);
  return (unsigned int)v14;
}
