/*
 * XREFs of USBPORT_FdoPnP @ 0x1C0008FF0
 * Callers:
 *     USBPORT_DispatchPnP @ 0x1C0008FB0 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_PassIrp @ 0x1C00048B8 (USBPORT_PassIrp.c)
 *     USBPORT_RefRootHubPdo @ 0x1C0004B8C (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C0006D50 (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0008EA4 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C00093A0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C00094E0 (USBPORT_Core_DecIoRequestCount.c)
 *     USBPORT_SetHcPnpState @ 0x1C0018C3C (USBPORT_SetHcPnpState.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 *     USBPORT_CreateLegacyFdoSymbolicLink @ 0x1C0027E9C (USBPORT_CreateLegacyFdoSymbolicLink.c)
 *     USBPORT_StopDevice @ 0x1C002A480 (USBPORT_StopDevice.c)
 *     USBPORT_WmiRegisterLog @ 0x1C002D3E8 (USBPORT_WmiRegisterLog.c)
 *     USBPORT_ClearBusContextList @ 0x1C002F748 (USBPORT_ClearBusContextList.c)
 *     USBPORT_DeferredStartDevice @ 0x1C0033D2C (USBPORT_DeferredStartDevice.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x1C0033DE8 (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x1C0035868 (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_SetRhPnpState @ 0x1C0035A8C (USBPORT_SetRhPnpState.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0035AFC (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C003693C (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C00369F0 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0037800 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_SetRootHubPdo @ 0x1C0037900 (USBPORT_SetRootHubPdo.c)
 *     USBPORT_LogFree @ 0x1C003FD08 (USBPORT_LogFree.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x1C00414C8 (USBPORT_InitializeEmergencyWorkerThread.c)
 *     USBPORT_RuntimePMContextFree @ 0x1C0041F1C (USBPORT_RuntimePMContextFree.c)
 */

NTSTATUS __fastcall USBPORT_FdoPnP(_DEVICE_OBJECT *Object, PIRP Irp)
{
  ULONG_PTR DeviceExtension; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 v6; // rcx
  int MinorFunction; // ecx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *P; // r15
  int v11; // eax
  _IO_SECURITY_CONTEXT *SecurityContext; // rdi
  _IO_STACK_LOCATION *v13; // rax
  PDEVICE_OBJECT *v14; // rcx
  _IO_STACK_LOCATION *v15; // rax
  _IO_STACK_LOCATION *v16; // rax
  NTSTATUS Status; // ebp
  unsigned int *Information; // r13
  _DWORD *v20; // r12
  KIRQL v21; // al
  KSPIN_LOCK *v22; // rcx
  ULONG_PTR v23; // rdi
  unsigned int v24; // eax
  __int64 Pool2; // rax
  __int64 v26; // rcx
  NTSTATUS RootHubDeviceHandle; // edi
  void *v28; // rdx
  __int64 v29; // rcx
  NTSTATUS started; // r13d
  void *v31; // r8
  __int64 v32; // rcx
  __int64 v33; // rcx
  void *v34; // rdx
  __int64 v35; // rcx
  KIRQL v36; // al
  KSPIN_LOCK *v37; // rcx
  ULONG_PTR v38; // rdi
  void *v39; // rdx
  __int64 v40; // rcx
  void *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  void *v44; // rdx
  __int64 v45; // rcx
  void *v46; // rdx
  __int64 v47; // rax
  __int64 v48; // r8
  _QWORD *v49; // rdi
  void *v50; // rdx
  void *v51; // rdx
  void *v52; // rdx
  int v53; // eax
  void *v54; // r8
  int v55; // r13d
  __int64 v56; // rdx
  __int64 v57; // rax
  __int64 v58; // r8
  _QWORD *v59; // rdi
  int v60; // eax
  void *v61; // r8
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // rax
  _DEVICE_OBJECT *v65; // rdi
  ULONG_PTR v66; // r13
  __int64 v67; // r8
  void *v68; // rcx
  __int64 v69; // r8
  __int64 v70; // rax
  void (__fastcall *v71)(_QWORD); // rax
  NTSTATUS v72; // eax
  __int64 v73; // r8
  NTSTATUS v74; // esi
  void *v75; // r8
  __int64 v76; // rdx
  void *v77; // r9
  __int64 v78; // rcx
  void *v79; // rdi
  void *v80; // rcx
  __int64 v81; // r8
  __int64 v82; // rcx
  void *v83; // rcx
  unsigned int Flags; // eax
  unsigned int v85; // eax
  void *v86; // rdx
  void *v87; // rdx
  __int64 v88; // rcx
  void *v89; // rdx
  __int64 v90; // rcx
  __int64 v91; // rcx
  struct _KEVENT Objecta; // [rsp+40h] [rbp-88h] BYREF
  struct _KEVENT v93; // [rsp+58h] [rbp-70h] BYREF
  struct _KEVENT Event; // [rsp+70h] [rbp-58h] BYREF
  int v95; // [rsp+D0h] [rbp+8h]
  unsigned int Options; // [rsp+D0h] [rbp+8h]
  __int64 v97; // [rsp+E0h] [rbp+18h] BYREF

  DeviceExtension = (ULONG_PTR)Object->DeviceExtension;
  if ( *(_DWORD *)DeviceExtension != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, DeviceExtension, 0x4F444648uLL, 0LL);
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  if ( *(_QWORD *)(DeviceExtension + 40) )
  {
    v6 = *(_QWORD *)(DeviceExtension + 40)
       + 32LL
       * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(DeviceExtension + 24)) & *(_DWORD *)(DeviceExtension + 32));
    *(_DWORD *)v6 = 1349406822;
    *(_QWORD *)(v6 + 8) = CurrentStackLocation->MinorFunction;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
  }
  MinorFunction = CurrentStackLocation->MinorFunction;
  *(_DWORD *)(DeviceExtension + 68) = MinorFunction;
  *(_BYTE *)((((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(DeviceExtension + 72), 1u) + 1) & 0xF)
           + DeviceExtension
           + 76) = MinorFunction;
  v8 = USBPORT_Core_AllocIoRequest(Object, Irp, 1886285894LL);
  P = (_QWORD *)v8;
  if ( !v8 )
  {
    USBPORT_Core_IoCompleteIrp(v9, Irp, 0LL, -1073741670, 0LL);
    return -1073741670;
  }
  if ( *(_DWORD *)(DeviceExtension + 64) == 7 )
  {
    USBPORT_Core_IoCompleteIrp(v9, Irp, v8, -1073741738, 0LL);
    return -1073741738;
  }
  v11 = CurrentStackLocation->MinorFunction;
  if ( v11 == 9 )
  {
    SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
    if ( SecurityContext && WORD1(SecurityContext->SecurityQos) && LOWORD(SecurityContext->SecurityQos) >= 0x40u )
    {
      memset(&Event, 0, sizeof(Event));
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v13 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v13[-1].MajorFunction = *(_OWORD *)&v13->MajorFunction;
      *(_OWORD *)&v13[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v13->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v13[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v13->Parameters.SetQuota + 6);
      v13[-1].FileObject = v13->FileObject;
      v13[-1].Control = 0;
      v14 = (PDEVICE_OBJECT *)Object->DeviceExtension;
      if ( *(_DWORD *)v14 != 1329874504 )
        KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)Object->DeviceExtension, 0x4F444648uLL, 0LL);
      v15 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v15[-1].MajorFunction = *(_OWORD *)&v15->MajorFunction;
      *(_OWORD *)&v15[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v15->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v15[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v15->Parameters.SetQuota + 6);
      v15[-1].FileObject = v15->FileObject;
      v15[-1].Control = 0;
      v16 = Irp->Tail.Overlay.CurrentStackLocation;
      v16[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion;
      v16[-1].Context = &Event;
      v16[-1].Control = -32;
      Status = IofCallDriver(v14[129], Irp);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = Irp->IoStatus.Status;
      }
      if ( Status >= 0 )
      {
        *(_OWORD *)(DeviceExtension + 444) = *(_OWORD *)&SecurityContext->SecurityQos;
        *(_OWORD *)(DeviceExtension + 460) = *(_OWORD *)&SecurityContext->DesiredAccess;
        *(_OWORD *)(DeviceExtension + 476) = *(_OWORD *)&SecurityContext[1].AccessState;
        *(_OWORD *)(DeviceExtension + 492) = *(_OWORD *)&SecurityContext[2].SecurityQos;
      }
    }
    else
    {
      Status = -1073741823;
    }
    Irp->IoStatus.Status = Status;
    Irp->IoStatus.Information = 0LL;
    USBPORT_Core_GetIoRequestFromObject(P[2], (__int64)Irp);
    USBPORT_Core_DecIoRequestCount(P[2], P, 0LL);
    IofCompleteRequest(Irp, 0);
    return Status;
  }
  if ( v11 != 7 )
  {
    switch ( CurrentStackLocation->MinorFunction )
    {
      case 0u:
        v28 = Object->DeviceExtension;
        memset(&Objecta, 0, sizeof(Objecta));
        if ( *((_QWORD *)v28 + 5) )
        {
          v29 = *((_QWORD *)v28 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v28 + 6) & *((_DWORD *)v28 + 8));
          *(_DWORD *)v29 = 728921203;
          *(_QWORD *)(v29 + 8) = 0LL;
          *(_QWORD *)(v29 + 16) = *(int *)(DeviceExtension + 64);
          *(_QWORD *)(v29 + 24) = Irp;
        }
        KeInitializeEvent(&Objecta, NotificationEvent, 0);
        started = USBPORT_PassIrp(
                    (__int64)Object,
                    (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_FdoStart_Complete,
                    &Objecta,
                    1,
                    1,
                    1,
                    Irp,
                    P);
        if ( started == 259 )
        {
          KeWaitForSingleObject(&Objecta, Executive, 0, 0, 0LL);
          started = Irp->IoStatus.Status;
        }
        if ( *(_DWORD *)(DeviceExtension + 64) == 1 )
        {
          v31 = Object->DeviceExtension;
          if ( *((_QWORD *)v31 + 5) )
          {
            v32 = *((_QWORD *)v31 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v31 + 6) & *((_DWORD *)v31 + 8));
            *(_DWORD *)v32 = 1934377540;
            *(_QWORD *)(v32 + 8) = 0LL;
            *(_QWORD *)(v32 + 16) = *(int *)(DeviceExtension + 64);
            *(_QWORD *)(v32 + 24) = started;
          }
          USBPORT_SetHcPnpState(Object, 1LL, 103LL);
          goto LABEL_60;
        }
        if ( (started & 0xC0000000) == 0xC0000000 )
        {
          v34 = Object->DeviceExtension;
          if ( *((_QWORD *)v34 + 5) )
          {
            v35 = *((_QWORD *)v34 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v34 + 6) & *((_DWORD *)v34 + 8));
            *(_DWORD *)v35 = 558658675;
            *(_QWORD *)(v35 + 8) = 0LL;
            *(_QWORD *)(v35 + 16) = *(int *)(DeviceExtension + 64);
            *(_QWORD *)(v35 + 24) = started;
          }
        }
        else
        {
          started = USBPORT_DeferredStartDevice(Object);
          if ( started >= 0 )
          {
            if ( *(_DWORD *)(DeviceExtension + 64) == 3 )
            {
              v36 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 1048));
              v37 = (KSPIN_LOCK *)(DeviceExtension + 1048);
              if ( *(_QWORD *)(DeviceExtension + 1040) )
              {
                KeReleaseSpinLock(v37, v36);
                v38 = *(_QWORD *)(*(_QWORD *)(DeviceExtension + 1040) + 64LL);
                USBPORT_AssertSig(v38, *(_DWORD *)v38, 0x4F445052u);
                if ( !*(_QWORD *)(v38 + 1024) )
                  started = USBPORT_CreateRootHubDeviceHandle(*(_QWORD *)(DeviceExtension + 1040));
              }
              else
              {
                KeReleaseSpinLock(v37, v36);
                v39 = Object->DeviceExtension;
                started = 0;
                if ( *((_QWORD *)v39 + 5) )
                {
                  v40 = *((_QWORD *)v39 + 5)
                      + 32LL
                      * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v39 + 6) & *((_DWORD *)v39 + 8));
                  *(_DWORD *)v40 = 827551827;
                  *(_QWORD *)(v40 + 8) = 0LL;
                  *(_QWORD *)(v40 + 16) = *(int *)(DeviceExtension + 64);
                  *(_QWORD *)(v40 + 24) = 0LL;
                }
              }
              v41 = Object->DeviceExtension;
              if ( *((_QWORD *)v41 + 5) )
              {
                v42 = *((_QWORD *)v41 + 5)
                    + 32LL
                    * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v41 + 6) & *((_DWORD *)v41 + 8));
                *(_DWORD *)v42 = 844329043;
                *(_QWORD *)(v42 + 8) = 0LL;
                *(_QWORD *)(v42 + 16) = *(int *)(DeviceExtension + 64);
                *(_QWORD *)(v42 + 24) = started;
              }
              v43 = 106LL;
              if ( started < 0 )
              {
                USBPORT_SetHcPnpState(Object, 2LL, 106LL);
LABEL_129:
                USBPORT_Core_IoCompleteIrp(v33, Irp, (__int64)P, started, 0LL);
                return started;
              }
            }
            else
            {
              v43 = 103LL;
            }
            USBPORT_SetHcPnpState(Object, 1LL, v43);
            USBPORT_RegisterAndEnableDeviceInterface(
              DeviceExtension,
              *(_QWORD *)(DeviceExtension + 1024),
              &GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
            USBPORT_CreateLegacyFdoSymbolicLink(Object);
            USBPORT_WmiRegisterLog(Object);
LABEL_60:
            started = 0;
            goto LABEL_129;
          }
        }
        USBPORT_SetHcPnpState(Object, 2LL, 103LL);
        goto LABEL_129;
      case 1u:
        Irp->IoStatus.Status = 0;
        v51 = Object->DeviceExtension;
        if ( !*((_QWORD *)v51 + 5) )
          return USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, P);
        v45 = *((_QWORD *)v51 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v51 + 6) & *((_DWORD *)v51 + 8));
        *(_DWORD *)v45 = 1986884209;
        goto LABEL_63;
      case 2u:
        v60 = USBPORT_SetHcPnpState(Object, 7LL, 101LL);
        v61 = Object->DeviceExtension;
        v95 = v60;
        if ( *((_QWORD *)v61 + 5) )
        {
          v62 = *((_QWORD *)v61 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v61 + 6) & *((_DWORD *)v61 + 8));
          *(_DWORD *)v62 = 1297245032;
          *(_QWORD *)(v62 + 8) = 0LL;
          *(_QWORD *)(v62 + 16) = 0LL;
          *(_QWORD *)(v62 + 24) = v60;
        }
        if ( v60 == 5 )
        {
          USBPORT_SetRootHubPdo(Object, 0LL);
          USBPORT_ClearBusContextList(Object);
          LOBYTE(v63) = 1;
          USBPORT_Core_DecIoRequestCount(Object, P, v63);
        }
        else
        {
          v64 = USBPORT_RefRootHubPdo((__int64)Object, 0xBu);
          v65 = (_DEVICE_OBJECT *)v64;
          if ( v64 )
          {
            v66 = *(_QWORD *)(v64 + 64);
            USBPORT_AssertSig(v66, *(_DWORD *)v66, 0x4F445052u);
            if ( (unsigned int)USBPORT_SetRhPnpState(v65, 7LL) != 5 )
            {
              if ( v95 == 1 )
                USBPORT_StopRootHubPdo(Object);
              USBPORT_DeregisterDeviceInterface(v66);
            }
            USBPORT_RootHub_RemoveDevice(Object, v65);
            v68 = *(void **)(v66 + 1080);
            if ( v68 )
            {
              ExFreePoolWithTag(v68, 0x70627375u);
              *(_QWORD *)(v66 + 1080) = 0LL;
            }
            LOBYTE(v67) = 1;
            USBPORT_Core_DecIoRequestCount(v65, v66 + 688, v67);
            KeWaitForSingleObject((PVOID)(v66 + 744), Executive, 0, 0, 0LL);
            USBPORT_SetRhPnpState(v65, 8LL);
            USBPORT_DerefRootHubPdo((__int64)Object, v65, 11);
            USBPORT_SetRootHubPdo(Object, 0LL);
            IoDeleteDevice(v65);
          }
          USBPORT_ClearBusContextList(Object);
          LOBYTE(v69) = 1;
          USBPORT_Core_DecIoRequestCount(Object, P, v69);
          USBPORT_StopDevice(Object);
          USBPORT_DeregisterDeviceInterface(DeviceExtension);
        }
        v70 = *(_QWORD *)(DeviceExtension + 1096);
        if ( *(_DWORD *)(v70 + 32) >= 0x12Cu )
        {
          v71 = *(void (__fastcall **)(_QWORD))(v70 + 880);
          if ( v71 )
            v71(*(_QWORD *)(DeviceExtension + 1088));
        }
        Irp->IoStatus.Status = 0;
        v72 = USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, 0LL);
        LOBYTE(v73) = 1;
        v74 = v72;
        USBPORT_Core_DecIoRequestCount(Object, DeviceExtension + 688, v73);
        v75 = Object->DeviceExtension;
        if ( *((_QWORD *)v75 + 5) )
        {
          v76 = *((_QWORD *)v75 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v75 + 6) & *((_DWORD *)v75 + 8));
          *(_DWORD *)v76 = 1349804407;
          *(_QWORD *)(v76 + 8) = 0LL;
          *(_QWORD *)(v76 + 16) = 0LL;
          *(_QWORD *)(v76 + 24) = Object;
        }
        KeWaitForSingleObject((PVOID)(DeviceExtension + 744), Suspended, 0, 0, 0LL);
        v77 = Object->DeviceExtension;
        if ( *((_QWORD *)v77 + 5) )
        {
          v78 = *((_QWORD *)v77 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v77 + 6) & *((_DWORD *)v77 + 8));
          *(_DWORD *)v78 = 1146118519;
          *(_QWORD *)(v78 + 8) = 0LL;
          *(_QWORD *)(v78 + 16) = 0LL;
          *(_QWORD *)(v78 + 24) = Object;
        }
        USBPORT_SetHcPnpState(Object, 8LL, 101LL);
        v79 = *(void **)(DeviceExtension + 5024);
        if ( v79 )
        {
          IoUninitializeWorkItem(*(PIO_WORKITEM *)(DeviceExtension + 5024));
          ExFreePoolWithTag(v79, 0x70627375u);
          *(_QWORD *)(DeviceExtension + 5024) = 0LL;
        }
        v80 = *(void **)(DeviceExtension + 5976);
        if ( v80 )
        {
          ExFreePoolWithTag(v80, 0x70627375u);
          *(_QWORD *)(DeviceExtension + 5976) = 0LL;
        }
        USBPORT_RuntimePMContextFree(Object);
        v82 = *(_QWORD *)(DeviceExtension + 5224);
        if ( v82 )
        {
          LOBYTE(v81) = 1;
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))g_ExDeleteTimer)(v82, 1LL, v81, 0LL);
        }
        USBPORT_LogFree(v82, DeviceExtension + 24);
        IoDetachDevice(*(PDEVICE_OBJECT *)(DeviceExtension + 1032));
        v83 = *(void **)(DeviceExtension + 5264);
        if ( v83 )
          ExFreePoolWithTag(v83, 0x70627375u);
        IoDeleteDevice(Object);
        return v74;
      case 3u:
        Irp->IoStatus.Status = 0;
        v52 = Object->DeviceExtension;
        if ( !*((_QWORD *)v52 + 5) )
          return USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, P);
        v45 = *((_QWORD *)v52 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v52 + 6) & *((_DWORD *)v52 + 8));
        *(_DWORD *)v45 = 1986884195;
        goto LABEL_63;
      case 4u:
        USBPORT_SetHcPnpState(Object, 3LL, 102LL);
        v47 = USBPORT_RefRootHubPdo((__int64)Object, 6u);
        v49 = (_QWORD *)v47;
        if ( v47 )
        {
          USBPORT_RootHub_RemoveDevice(Object, v47);
          USBPORT_DerefRootHubPdo((__int64)Object, v49, 6);
        }
        LOBYTE(v48) = 1;
        USBPORT_Core_DecIoRequestCount(Object, P, v48);
        P = 0LL;
        USBPORT_StopDevice(Object);
        Irp->IoStatus.Status = 0;
        v50 = Object->DeviceExtension;
        if ( !*((_QWORD *)v50 + 5) )
          return USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, P);
        v45 = *((_QWORD *)v50 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v50 + 6) & *((_DWORD *)v50 + 8));
        *(_DWORD *)v45 = 1347376211;
        goto LABEL_63;
      case 5u:
        Irp->IoStatus.Status = 0;
        v44 = Object->DeviceExtension;
        if ( !*((_QWORD *)v44 + 5) )
          return USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, P);
        v45 = *((_QWORD *)v44 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v44 + 6) & *((_DWORD *)v44 + 8));
        *(_DWORD *)v45 = 1886679921;
        goto LABEL_63;
      case 6u:
        Irp->IoStatus.Status = 0;
        v46 = Object->DeviceExtension;
        if ( !*((_QWORD *)v46 + 5) )
          return USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, P);
        v45 = *((_QWORD *)v46 + 5)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v46 + 6) & *((_DWORD *)v46 + 8));
        *(_DWORD *)v45 = 1886679907;
LABEL_63:
        *(_QWORD *)(v45 + 8) = 0LL;
        *(_QWORD *)(v45 + 16) = *(int *)(DeviceExtension + 64);
        *(_QWORD *)(v45 + 24) = 0LL;
        return USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, P);
      case 0x14u:
        if ( (*(_DWORD *)(DeviceExtension + 1676) & 0x40) != 0 )
        {
          v87 = Object->DeviceExtension;
          if ( *((_QWORD *)v87 + 5) )
          {
            v88 = *((_QWORD *)v87 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v87 + 6) & *((_DWORD *)v87 + 8));
            *(_DWORD *)v88 = 558253136;
            *(_QWORD *)(v88 + 8) = 0LL;
            *(_QWORD *)(v88 + 16) = 0LL;
            *(_QWORD *)(v88 + 24) = Object;
          }
          Irp->IoStatus.Information |= 4uLL;
        }
        else
        {
          if ( (*(_DWORD *)(DeviceExtension + 1328) & 0x10) == 0 )
            goto LABEL_139;
          v89 = Object->DeviceExtension;
          if ( *((_QWORD *)v89 + 5) )
          {
            v90 = *((_QWORD *)v89 + 5)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v89 + 6) & *((_DWORD *)v89 + 8));
            *(_DWORD *)v90 = 558124370;
            *(_QWORD *)(v90 + 8) = 0LL;
            *(_QWORD *)(v90 + 16) = 0LL;
            *(_QWORD *)(v90 + 24) = Object;
          }
          Irp->IoStatus.Information |= 8uLL;
        }
        Irp->IoStatus.Status = 0;
LABEL_139:
        if ( !*(_BYTE *)(DeviceExtension + 2096) )
          return USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, P);
        memset(&Event, 0, sizeof(Event));
        KeInitializeEvent(&Event, NotificationEvent, 0);
        RootHubDeviceHandle = USBPORT_PassIrp(
                                (__int64)Object,
                                (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
                                &Event,
                                1,
                                1,
                                1,
                                Irp,
                                P);
        if ( RootHubDeviceHandle == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          RootHubDeviceHandle = Irp->IoStatus.Status;
        }
        if ( RootHubDeviceHandle >= 0 )
        {
          if ( (*(_DWORD *)(DeviceExtension + 1676) & 0x40) != 0 )
          {
            Irp->IoStatus.Information |= 4uLL;
          }
          else if ( (*(_DWORD *)(DeviceExtension + 1328) & 0x10) != 0 )
          {
            Irp->IoStatus.Information |= 8uLL;
          }
        }
        USBPORT_Core_IoCompleteIrp(v91, Irp, (__int64)P, RootHubDeviceHandle, Irp->IoStatus.Information);
        return RootHubDeviceHandle;
      case 0x16u:
        Options = CurrentStackLocation->Parameters.Create.Options;
        memset(&v93, 0, sizeof(v93));
        KeInitializeEvent(&v93, NotificationEvent, 0);
        started = USBPORT_PassIrp(
                    (__int64)Object,
                    (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion,
                    &v93,
                    1,
                    1,
                    1,
                    Irp,
                    P);
        if ( started == 259 )
        {
          KeWaitForSingleObject(&v93, Executive, 0, 0, 0LL);
          started = Irp->IoStatus.Status;
        }
        if ( started < 0 || Options - 1 > 2 )
          goto LABEL_127;
        if ( !CurrentStackLocation->Parameters.SetLock.Lock )
          goto LABEL_118;
        started = USBPORT_InitializeEmergencyWorkerThread();
        if ( started >= 0 )
        {
          if ( CurrentStackLocation->Parameters.SetLock.Lock )
            _InterlockedIncrement((volatile signed __int32 *)(DeviceExtension + 6072));
          else
LABEL_118:
            _InterlockedDecrement((volatile signed __int32 *)(DeviceExtension + 6072));
          if ( CurrentStackLocation->Parameters.Create.Options == 2 )
          {
            if ( CurrentStackLocation->Parameters.SetLock.Lock )
              _InterlockedIncrement((volatile signed __int32 *)(DeviceExtension + 6076));
            else
              _InterlockedDecrement((volatile signed __int32 *)(DeviceExtension + 6076));
          }
          Flags = Object->Flags;
          if ( *(_DWORD *)(DeviceExtension + 6072) )
            v85 = Flags & 0xFFFFDFFF;
          else
            v85 = Flags | 0x2000;
          Object->Flags = v85;
        }
LABEL_127:
        v86 = Object->DeviceExtension;
        if ( *((_QWORD *)v86 + 5) )
        {
          v33 = *((_QWORD *)v86 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v86 + 6) & *((_DWORD *)v86 + 8));
          *(_DWORD *)v33 = 1869509988;
          *(_QWORD *)(v33 + 8) = 0LL;
          *(_QWORD *)(v33 + 16) = *(int *)(DeviceExtension + 64);
          *(_QWORD *)(v33 + 24) = started;
        }
        goto LABEL_129;
      case 0x17u:
        v53 = USBPORT_SetHcPnpState(Object, 5LL, 100LL);
        v54 = Object->DeviceExtension;
        v55 = v53;
        if ( *((_QWORD *)v54 + 5) )
        {
          v56 = *((_QWORD *)v54 + 5)
              + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v54 + 6) & *((_DWORD *)v54 + 8));
          *(_DWORD *)v56 = 1381196648;
          *(_QWORD *)(v56 + 8) = 0LL;
          *(_QWORD *)(v56 + 16) = -1LL;
          *(_QWORD *)(v56 + 24) = 0LL;
        }
        v57 = USBPORT_RefRootHubPdo((__int64)Object, 0xAu);
        v59 = (_QWORD *)v57;
        if ( v57 )
        {
          USBPORT_SetRhPnpState(v57, 4LL);
          USBPORT_DerefRootHubPdo((__int64)Object, v59, 10);
        }
        if ( v55 != 3 )
        {
          LOBYTE(v58) = 1;
          USBPORT_Core_DecIoRequestCount(Object, P, v58);
          P = 0LL;
          USBPORT_StopDevice(Object);
        }
        USBPORT_DeregisterDeviceInterface(DeviceExtension);
        return USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, P);
      default:
        return USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, P);
    }
  }
  if ( CurrentStackLocation->Parameters.Read.Length )
    return USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, P);
  Information = (unsigned int *)Irp->IoStatus.Information;
  v20 = 0LL;
  v97 = 0LL;
  v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 1048));
  v22 = (KSPIN_LOCK *)(DeviceExtension + 1048);
  if ( *(_QWORD *)(DeviceExtension + 1040) )
  {
    KeReleaseSpinLock(v22, v21);
    v23 = *(_QWORD *)(*(_QWORD *)(DeviceExtension + 1040) + 64LL);
    USBPORT_AssertSig(v23, *(_DWORD *)v23, 0x4F445052u);
    if ( !*(_QWORD *)(v23 + 1024) )
    {
      RootHubDeviceHandle = USBPORT_CreateRootHubDeviceHandle(*(_QWORD *)(DeviceExtension + 1040));
      if ( RootHubDeviceHandle < 0 )
        goto LABEL_26;
    }
  }
  else
  {
    KeReleaseSpinLock(v22, v21);
    RootHubDeviceHandle = USBPORT_CreateRootHubPdo(Object, &v97);
    if ( (RootHubDeviceHandle & 0xC0000000) == 0xC0000000 )
      goto LABEL_26;
    USBPORT_SetRootHubPdo(Object, v97);
  }
  if ( !Information || !*Information )
  {
    v24 = 16;
    goto LABEL_23;
  }
  v24 = 8 * *Information + 16;
  if ( v24 >= 0x10 )
  {
LABEL_23:
    Pool2 = ExAllocatePool2(256LL, v24, 1885500277LL);
    v20 = (_DWORD *)Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1;
      *(_QWORD *)(Pool2 + 8) = *(_QWORD *)(DeviceExtension + 1040);
      ObfReferenceObject(*(PVOID *)(DeviceExtension + 1040));
      if ( Information && *Information )
      {
        *v20 = *Information + 1;
        memmove(v20 + 4, Information + 2, 8LL * *Information);
      }
      RootHubDeviceHandle = 0;
    }
    else
    {
      RootHubDeviceHandle = -1073741670;
      v20 = 0LL;
    }
LABEL_26:
    if ( !Information )
      goto LABEL_27;
    goto LABEL_156;
  }
  RootHubDeviceHandle = -1073741675;
LABEL_156:
  ExFreePoolWithTag(Information, 0);
LABEL_27:
  if ( RootHubDeviceHandle >= 0 )
  {
    USBPORT_SetHcPnpState(Object, *(unsigned int *)(DeviceExtension + 64), 105LL);
    Irp->IoStatus.Status = RootHubDeviceHandle;
    Irp->IoStatus.Information = (unsigned __int64)v20;
    return USBPORT_PassIrp((__int64)Object, 0LL, 0LL, 1, 1, 1, Irp, P);
  }
  USBPORT_Core_IoCompleteIrp(v26, Irp, (__int64)P, RootHubDeviceHandle, 0LL);
  USBPORT_SetHcPnpState(Object, *(unsigned int *)(DeviceExtension + 64), 104LL);
  return RootHubDeviceHandle;
}
