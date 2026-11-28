/*
 * XREFs of USBPORT_PdoPnP @ 0x1C0005228
 * Callers:
 *     USBPORT_DispatchPnP @ 0x1C0008FB0 (USBPORT_DispatchPnP.c)
 * Callees:
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0008EA4 (USBPORT_Core_IoCompleteIrp.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C00093A0 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_Core_DecIoRequestCount @ 0x1C00094E0 (USBPORT_Core_DecIoRequestCount.c)
 *     MPf_TakePortControl @ 0x1C0014E6C (MPf_TakePortControl.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     memmove @ 0x1C00192C0 (memmove.c)
 *     USBPORT_GetBusInterface @ 0x1C002FB50 (USBPORT_GetBusInterface.c)
 *     USBPORT_DeregisterDeviceInterface @ 0x1C0033DE8 (USBPORT_DeregisterDeviceInterface.c)
 *     USBPORT_GetIdString @ 0x1C0034074 (USBPORT_GetIdString.c)
 *     USBPORT_GetPhysicalDeviceObjectName @ 0x1C00347F0 (USBPORT_GetPhysicalDeviceObjectName.c)
 *     USBPORT_RegisterAndEnableDeviceInterface @ 0x1C0035868 (USBPORT_RegisterAndEnableDeviceInterface.c)
 *     USBPORT_SetRhPnpState @ 0x1C0035A8C (USBPORT_SetRhPnpState.c)
 *     USBPORT_StopRootHubPdo @ 0x1C0035AFC (USBPORT_StopRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C003693C (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_RootHub_RemoveDevice @ 0x1C0037800 (USBPORT_RootHub_RemoveDevice.c)
 *     USBPORT_Check_DCA_Enabled @ 0x1C003D210 (USBPORT_Check_DCA_Enabled.c)
 *     USBPORT_Check_ForcePortsHighSpeed_Enabled @ 0x1C003D25C (USBPORT_Check_ForcePortsHighSpeed_Enabled.c)
 */

__int64 __fastcall USBPORT_PdoPnP(PDEVICE_OBJECT DeviceObject, __int64 a2)
{
  char *DeviceExtension; // rsi
  _DWORD *v4; // r15
  ULONG_PTR v6; // r12
  __int64 v7; // rdi
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  int BusInterface; // edi
  _QWORD *v13; // r12
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rdx
  void *v18; // rcx
  void *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  _DWORD *v22; // rax
  _OWORD *v23; // rax
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  _DEVICE_OBJECT *v27; // rcx
  PIRP Irp; // rax
  _IRP *v29; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v31; // rcx
  unsigned int Flags; // eax
  unsigned int v33; // eax
  __int64 Pool2; // rax
  int v35; // ecx
  int v36; // ecx
  ULONG_PTR v37; // rbx
  __int64 IdString; // rax
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rax
  ULONG_PTR v42; // rbx
  __int128 *v43; // rdi
  __int64 v44; // rbx
  _DWORD *v45; // rax
  __int64 v46; // rdx
  _QWORD *P; // [rsp+30h] [rbp-59h]
  unsigned __int8 v48; // [rsp+38h] [rbp-51h]
  unsigned int v49; // [rsp+3Ch] [rbp-4Dh]
  PDEVICE_OBJECT DeviceObjecta; // [rsp+40h] [rbp-49h]
  struct _KEVENT Event; // [rsp+48h] [rbp-41h] BYREF
  __int128 v52; // [rsp+60h] [rbp-29h] BYREF
  __int64 v53; // [rsp+70h] [rbp-19h]
  int v54; // [rsp+78h] [rbp-11h]
  _OWORD Src[2]; // [rsp+80h] [rbp-9h] BYREF

  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  v4 = *(_DWORD **)(a2 + 56);
  USBPORT_AssertSig((ULONG_PTR)DeviceExtension);
  v6 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
  USBPORT_AssertSig(v6);
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(unsigned __int8 *)(v7 + 1);
  *((_DWORD *)DeviceExtension + 17) = v8;
  DeviceExtension[(((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)DeviceExtension + 18, 1u) + 1) & 0xF)
                + 76] = v8;
  v9 = USBPORT_Core_AllocIoRequest(DeviceObject, a2, 1886285904LL);
  P = (_QWORD *)v9;
  if ( !v9 )
  {
    BusInterface = -1073741670;
    USBPORT_Core_IoCompleteIrp(v10, a2, 0LL, 3221225626LL, 0LL);
    return (unsigned int)BusInterface;
  }
  v11 = *(unsigned __int8 *)(v7 + 1);
  if ( (unsigned int)v11 > 7 )
  {
    v24 = v11 - 8;
    if ( !v24 )
    {
      BusInterface = USBPORT_GetBusInterface(*((_QWORD *)DeviceExtension + 2), DeviceObject, a2);
      goto LABEL_86;
    }
    v11 = (unsigned int)(v24 - 1);
    if ( !(_DWORD)v11 )
    {
      v23 = *(_OWORD **)(v7 + 8);
      *v23 = *(_OWORD *)(DeviceExtension + 444);
      v23[1] = *(_OWORD *)(DeviceExtension + 460);
      v23[2] = *(_OWORD *)(DeviceExtension + 476);
      v23[3] = *(_OWORD *)(DeviceExtension + 492);
      goto LABEL_42;
    }
    v25 = v11 - 10;
    if ( v25 )
    {
      v26 = v25 - 2;
      if ( !v26 )
      {
        Pool2 = ExAllocatePool2(256LL, 24LL, 1885500277LL);
        v13 = P;
        if ( Pool2 )
        {
          v4 = (_DWORD *)Pool2;
          *(GUID *)Pool2 = GUID_BUS_TYPE_USB;
          *(_DWORD *)(Pool2 + 16) = 15;
          *(_DWORD *)(Pool2 + 20) = 0;
          BusInterface = 0;
        }
        else
        {
          BusInterface = -1073741670;
        }
        goto LABEL_7;
      }
      v11 = (unsigned int)(v26 - 1);
      if ( !(_DWORD)v11 )
      {
        v27 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 2);
        v49 = *(_DWORD *)(v7 + 16);
        v48 = *(_BYTE *)(v7 + 8);
        memset(&Event, 0, sizeof(Event));
        DeviceObjecta = IoGetAttachedDevice(v27);
        Irp = IoAllocateIrp(DeviceObjecta->StackSize, 0);
        v29 = Irp;
        if ( Irp )
        {
          Irp->IoStatus.Status = -1073741637;
          KeInitializeEvent(&Event, NotificationEvent, 0);
          CurrentStackLocation = v29->Tail.Overlay.CurrentStackLocation;
          CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))&USBPORT_DeferIrpCompletion;
          CurrentStackLocation[-1].Context = &Event;
          CurrentStackLocation[-1].Control = -32;
          v31 = v29->Tail.Overlay.CurrentStackLocation;
          v31[-1].MajorFunction = *(_BYTE *)v7;
          v31[-1].MinorFunction = *(_BYTE *)(v7 + 1);
          v31[-1].FileObject = *(_FILE_OBJECT **)(v7 + 48);
          v31[-1].Parameters.SetLock.Lock = v48;
          v31[-1].Parameters.Create.Options = v49;
          if ( IofCallDriver(DeviceObjecta, v29) == 259 )
            KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
          BusInterface = v29->IoStatus.Status;
          IoFreeIrp(v29);
          if ( BusInterface >= 0 && v49 - 1 <= 2 )
          {
            if ( v48 )
              _InterlockedAdd((volatile signed __int32 *)DeviceExtension + 288, 1u);
            else
              _InterlockedDecrement((volatile signed __int32 *)DeviceExtension + 288);
            Flags = DeviceObject->Flags;
            v13 = P;
            if ( *((_DWORD *)DeviceExtension + 288) )
              v33 = Flags & 0xFFFFDFFF;
            else
              v33 = Flags | 0x2000;
            DeviceObject->Flags = v33;
            goto LABEL_7;
          }
        }
        else
        {
          BusInterface = -1073741670;
        }
        goto LABEL_86;
      }
      if ( (_DWORD)v11 != 1 )
        goto LABEL_5;
      if ( (unsigned int)USBPORT_SetRhPnpState(DeviceObject, 5LL) != 3 )
      {
        if ( *(_DWORD *)(v6 + 64) == 1 )
          USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
        USBPORT_DeregisterDeviceInterface(DeviceExtension);
      }
      goto LABEL_42;
    }
    v35 = *(_DWORD *)(v7 + 8);
    if ( v35 )
    {
      v36 = v35 - 1;
      if ( v36 )
      {
        v11 = (unsigned int)(v36 - 1);
        if ( (_DWORD)v11 )
        {
          v13 = (_QWORD *)v9;
          if ( (_DWORD)v11 == 1 )
          {
            v4 = 0LL;
            BusInterface = 0;
          }
          else
          {
            BusInterface = *(_DWORD *)(a2 + 48);
          }
          goto LABEL_7;
        }
        v4 = 0LL;
        BusInterface = 0;
        goto LABEL_6;
      }
      v37 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
      USBPORT_AssertSig(v37);
      IdString = USBPORT_GetIdString(
                   *((_QWORD *)DeviceExtension + 2),
                   *(unsigned __int16 *)(v37 + 1364),
                   *(unsigned __int16 *)(v37 + 1366),
                   *(unsigned __int8 *)(v37 + 1368));
      v11 = *((_QWORD *)DeviceExtension + 2);
      v4 = (_DWORD *)IdString;
      v39 = *(_QWORD *)(v11 + 64);
      if ( *(_QWORD *)(v39 + 40) )
      {
        v11 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v39 + 24));
        v40 = *(_QWORD *)(v39 + 40) + 32LL * ((unsigned int)v11 & *(_DWORD *)(v39 + 32));
        *(_DWORD *)v40 = 1684625224;
        *(_QWORD *)(v40 + 8) = IdString;
        *(_QWORD *)(v40 + 16) = 0LL;
        *(_QWORD *)(v40 + 24) = 0LL;
      }
    }
    else
    {
      v54 = *(_DWORD *)L"";
      v41 = *((_QWORD *)DeviceExtension + 2);
      v52 = *(_OWORD *)L"USB\\ROOT_HUB";
      v42 = *(_QWORD *)(v41 + 64);
      v53 = *(_QWORD *)L"_HUB";
      Src[0] = *(_OWORD *)L"USB\\ROOT_HUB20";
      Src[1] = *(_OWORD *)L"_HUB20";
      USBPORT_AssertSig(v42);
      v43 = &v52;
      v4 = 0LL;
      if ( (*(_DWORD *)(v42 + 1320) & 0x10) != 0 )
        v43 = Src;
      v44 = (*(_DWORD *)(v42 + 1320) & 0x10) != 0 ? 4 : 0;
      v45 = (_DWORD *)ExAllocatePool2(256LL, v44 + 28, 1885500277LL);
      if ( v45 )
      {
        v4 = v45;
        memmove(v45, v43, v44 + 28);
      }
      v46 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 2) + 64LL);
      if ( *(_QWORD *)(v46 + 40) )
      {
        v11 = *(_QWORD *)(v46 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v46 + 24)) & *(_DWORD *)(v46 + 32));
        *(_DWORD *)v11 = 1684624964;
        *(_QWORD *)(v11 + 8) = v4;
        *(_QWORD *)(v11 + 16) = 0LL;
        *(_QWORD *)(v11 + 24) = 0LL;
      }
    }
    BusInterface = 0;
LABEL_86:
    v13 = P;
    goto LABEL_7;
  }
  if ( (_DWORD)v11 != 7 )
  {
    BusInterface = 0;
    if ( (_DWORD)v11 )
    {
      v11 = (unsigned int)(v11 - 1);
      if ( !(_DWORD)v11 )
        goto LABEL_6;
      v15 = v11 - 1;
      if ( v15 )
      {
        v11 = (unsigned int)(v15 - 1);
        if ( !(_DWORD)v11 )
          goto LABEL_6;
        v16 = v11 - 1;
        if ( v16 )
        {
          v11 = (unsigned int)(v16 - 1);
          if ( (unsigned int)v11 <= 1 )
            goto LABEL_6;
          goto LABEL_5;
        }
        v17 = 3LL;
      }
      else
      {
        if ( (unsigned int)USBPORT_SetRhPnpState(DeviceObject, 7LL) == 4 )
        {
          USBPORT_RootHub_RemoveDevice(*((_QWORD *)DeviceExtension + 2), DeviceObject);
          v18 = (void *)*((_QWORD *)DeviceExtension + 135);
          if ( v18 )
          {
            ExFreePoolWithTag(v18, 0x70627375u);
            *((_QWORD *)DeviceExtension + 135) = 0LL;
          }
          v19 = (void *)*((_QWORD *)DeviceExtension + 138);
          if ( v19 )
          {
            ExFreePoolWithTag(v19, 0x70627375u);
            *((_QWORD *)DeviceExtension + 138) = 0LL;
          }
          USBPORT_Core_GetIoRequestFromObject(P[2], a2);
          USBPORT_Core_FreeIoRequest(P);
          LOBYTE(v20) = 1;
          v13 = 0LL;
          USBPORT_Core_DecIoRequestCount(DeviceObject, DeviceExtension + 688, v20);
          KeWaitForSingleObject(DeviceExtension + 744, Executive, 0, 0, 0LL);
          USBPORT_SetRhPnpState(DeviceObject, 8LL);
          IoDeleteDevice(DeviceObject);
          goto LABEL_7;
        }
        v17 = 6LL;
      }
      USBPORT_SetRhPnpState(DeviceObject, v17);
      if ( *(_DWORD *)(v6 + 64) == 1 )
        USBPORT_StopRootHubPdo(*((PVOID *)DeviceExtension + 2));
      goto LABEL_86;
    }
    DeviceExtension[1116] = 0;
    if ( *((_DWORD *)DeviceExtension + 16) == 1 )
      goto LABEL_6;
    USBPORT_Check_ForcePortsHighSpeed_Enabled(*((_QWORD *)DeviceExtension + 2));
    USBPORT_Check_DCA_Enabled(*((_QWORD *)DeviceExtension + 2));
    if ( (*(_DWORD *)(v6 + 1320) & 0x10) != 0 )
      MPf_TakePortControl(v6);
    *((_DWORD *)DeviceExtension + 110) = 1;
    PoSetPowerState(DeviceObject, DevicePowerState, (POWER_STATE)1);
    if ( !*((_QWORD *)DeviceExtension + 128) )
    {
      BusInterface = USBPORT_CreateRootHubDeviceHandle(DeviceObject);
      if ( BusInterface < 0 )
      {
        v21 = 2LL;
LABEL_34:
        USBPORT_SetRhPnpState(DeviceObject, v21);
        goto LABEL_86;
      }
      BusInterface = 0;
    }
    if ( !*(_QWORD *)(*((_QWORD *)DeviceExtension + 128) + 472LL) )
      USBPORT_GetPhysicalDeviceObjectName(DeviceObject);
    USBPORT_RegisterAndEnableDeviceInterface(DeviceExtension, DeviceObject, &GUID_DEVINTERFACE_USB_HUB);
    v21 = 1LL;
    goto LABEL_34;
  }
  if ( *(_DWORD *)(v7 + 8) == 4 )
  {
    v22 = (_DWORD *)ExAllocatePool2(256LL, 16LL, 1885500277LL);
    v4 = v22;
    if ( !v22 )
    {
      BusInterface = -1073741670;
      goto LABEL_86;
    }
    *v22 = 1;
    ObfReferenceObject(DeviceObject);
    *((_QWORD *)v4 + 1) = DeviceObject;
LABEL_42:
    BusInterface = 0;
    goto LABEL_86;
  }
LABEL_5:
  BusInterface = *(_DWORD *)(a2 + 48);
LABEL_6:
  v13 = (_QWORD *)v9;
LABEL_7:
  USBPORT_Core_IoCompleteIrp(v11, a2, v13, (unsigned int)BusInterface, v4);
  return (unsigned int)BusInterface;
}
