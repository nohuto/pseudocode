/*
 * XREFs of PciAddDevice
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ExpressDestroyVirtualBridge
 *     memset
 *     PciAddBusToTree
 *     PciBusGetSecondaryInterface
 *     PciCreateControlDevice
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit
 *     PciEvaluateDsmMethodForDelayOnSxResume
 *     PciFindDeviceInTree
 *     PciFpgaControlInit
 *     PciGetBusHackFlags
 *     PciGetHPPParameters
 *     PciGetHPXParameters
 *     PciGetRootBusNumbersFromBootConfig
 *     PciIsD3ColdAuxPowerAndTimingSupported
 *     PciIsDeviceFeatureEnabled
 *     PciIsExternalFacingPort
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0
 *     PciIsHotplugInD3Supported
 *     PciProcessNewBridgedBus
 *     PciProcessNewRootBus
 *     PciRcecAddDevice
 *     PciRemoveBusFromTree
 *     PciSendPnpIrp
 *     PciUpdateLegacyHardwareDescription
 *     RtlStringCbPrintfA
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall PciAddDevice(PDRIVER_OBJECT DriverObject, _DEVICE_OBJECT *a2)
{
  int v4; // r14d
  int BusHackFlags; // ebx
  _IO_WORKITEM *WorkItem; // r12
  _DWORD *DeviceExtension; // rdi
  signed __int32 v8; // r15d
  PVOID *v9; // r13
  PDEVICE_OBJECT v10; // rax
  __int64 v11; // rbx
  bool v12; // zf
  int *v13; // rbx
  __int64 v14; // rsi
  _DWORD *v15; // rbx
  _DWORD *v16; // rsi
  RECORDER_LOG Default; // rax
  int v19; // eax
  __int64 v20; // rax
  void (__fastcall *v21)(_QWORD, char *); // rax
  RECORDER_LOG v22; // rax
  _DEVICE_OBJECT *v23; // rcx
  __int64 v24; // rax
  char *v25; // rcx
  _QWORD *v26; // rcx
  RECORDER_LOG v27; // rdx
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-B1h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-A9h]
  char v30; // [rsp+40h] [rbp-99h] BYREF
  bool v31; // [rsp+41h] [rbp-98h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-91h] BYREF
  unsigned int v33; // [rsp+50h] [rbp-89h] BYREF
  __int64 v34; // [rsp+58h] [rbp-81h] BYREF
  __int64 v35; // [rsp+60h] [rbp-79h] BYREF
  HANDLE DeviceRegKey; // [rsp+68h] [rbp-71h] BYREF
  _QWORD v37[9]; // [rsp+70h] [rbp-69h] BYREF
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+B8h] [rbp-21h] BYREF

  v31 = 0;
  DeviceRegKey = 0LL;
  memset(v37, 0, sizeof(v37));
  v34 = 0LL;
  v33 = 0;
  SourceDevice = 0LL;
  v35 = 0LL;
  memset(&CreateParams, 0, sizeof(CreateParams));
  PciFindDeviceInTree((__int64)a2, &v34, &v33, &v35);
  v4 = 8;
  if ( v35 && *(_BYTE *)(v35 + 41) == 8 && *(_BYTE *)(v35 + 42) == 7 )
  {
    return PciRcecAddDevice(v34, v33, DriverObject, a2);
  }
  BusHackFlags = IoCreateDevice(DriverObject, 0x558u, 0LL, FILE_DEVICE_BUS_EXTENDER, 0, 0, &SourceDevice);
  if ( BusHackFlags < 0 )
  {
    return (unsigned int)BusHackFlags;
  }
  WorkItem = IoAllocateWorkItem(SourceDevice);
  if ( !WorkItem )
  {
LABEL_97:
    if ( SourceDevice )
    {
      IoDeleteDevice(SourceDevice);
    }
    if ( WorkItem )
    {
      IoFreeWorkItem(WorkItem);
    }
    return (unsigned int)BusHackFlags;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x558uLL);
  *((_QWORD *)DeviceExtension + 8) = WorkItem;
  *DeviceExtension = 1114202960;
  *((_QWORD *)DeviceExtension + 33) = SourceDevice;
  *((_QWORD *)DeviceExtension + 35) = a2;
  DeviceExtension[89] = 1;
  DeviceExtension[156] = 12;
  KeInitializeEvent((PRKEVENT)DeviceExtension + 7, SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)DeviceExtension + 8, SynchronizationEvent, 1u);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 70);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 71);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 72);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 73);
  KeInitializeEvent((PRKEVENT)DeviceExtension + 25, NotificationEvent, 0);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 1, 0x42696350u, 0, 0, 0x20u);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 326), SynchronizationEvent, 1u);
  *((_QWORD *)DeviceExtension + 67) = DeviceExtension + 132;
  *((_QWORD *)DeviceExtension + 66) = DeviceExtension + 132;
  *((_QWORD *)DeviceExtension + 69) = DeviceExtension + 136;
  *((_QWORD *)DeviceExtension + 68) = DeviceExtension + 136;
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierAppendValue = 0LL;
  CreateParams.LogIdentifierAppendValueSet = 0;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  *(_QWORD *)&CreateParams.Size = 56LL;
  CreateParams.ErrorPartitionSize = 200;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.TotalBufferSize = 4096;
  v8 = _InterlockedIncrement(&dword_1C003FC28);
  RtlStringCbPrintfA(CreateParams.LogIdentifier, 0x10uLL, "FDO %x - PNP", v8);
  v9 = (PVOID *)(DeviceExtension + 216);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)DeviceExtension + 108);
  if ( BusHackFlags < 0 )
  {
    goto LABEL_84;
  }
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierAppendValue = 0LL;
  CreateParams.LogIdentifierAppendValueSet = 0;
  *(_QWORD *)&CreateParams.Size = 56LL;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.ErrorPartitionSize = 200;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.TotalBufferSize = 4096;
  RtlStringCbPrintfA(CreateParams.LogIdentifier, 0x10uLL, "FDO %x - P&W", v8);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, (RECORDER_LOG *)DeviceExtension + 109);
  if ( BusHackFlags < 0 )
  {
    goto LABEL_84;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_q(*v9, 4u, 2u, 0xAu, (LPGUID)&WPP_82e0105a827237f7ba0373582210920d_Traceguids, a2);
  }
  v10 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *((_QWORD *)DeviceExtension + 34) = v10;
  if ( !v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_q(Default, 2u, 2u, 0xBu, (LPGUID)&WPP_82e0105a827237f7ba0373582210920d_Traceguids, a2);
    }
    BusHackFlags = -1073741810;
    goto LABEL_84;
  }
  *((_QWORD *)DeviceExtension + 91) |= 0x100uLL;
  DeviceExtension[164] = 1;
  *(_QWORD *)(DeviceExtension + 1) = 0LL;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x800000uLL);
  BusHackFlags = PciGetBusHackFlags((__int64)DeviceExtension, DeviceExtension + 184);
  if ( BusHackFlags < 0 )
  {
    goto LABEL_84;
  }
  v11 = v35;
  if ( v35 && (unsigned int)PciIsDeviceFeatureEnabled(v35, L"BridgeUseNativeWakeInfo") == 2 )
  {
    _InterlockedOr64((volatile signed __int64 *)(v11 + 1408), 0x4000000000000uLL);
  }
  v12 = (PciSystemWideHackFlags & 0x4000) == 0;
  v13 = DeviceExtension + 99;
  DeviceExtension[99] = 0;
  if ( v12 )
  {
    LOWORD(v37[0]) = 2075;
    v37[1] = &GUID_D3COLD_SUPPORT_INTERFACE;
    LODWORD(v37[2]) = 65608;
    v37[3] = DeviceExtension + 220;
    v37[4] = 0LL;
    if ( (int)PciSendPnpIrp(a2, (__int64)v37) >= 0
      && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 115))(
           *((_QWORD *)DeviceExtension + 111),
           1LL,
           DeviceExtension + 99) < 0 )
    {
      *v13 = 0;
    }
  }
  PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 2LL);
  v14 = v34;
  if ( !v34 )
  {
    BusHackFlags = PciProcessNewRootBus((__int64)DeviceExtension);
    if ( BusHackFlags >= 0 )
    {
      v15 = DeviceExtension + 74;
      v16 = DeviceExtension + 73;
      PciGetRootBusNumbersFromBootConfig(*((_QWORD *)DeviceExtension + 17), DeviceExtension + 73, DeviceExtension + 74);
      RtlInitializeBitMap(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL),
        (PULONG)(*((_QWORD *)DeviceExtension + 17) + 96LL),
        0x101u);
      RtlClearAllBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL));
      RtlSetBits((PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL), 0, (unsigned __int8)DeviceExtension[73] + 1);
      RtlSetBits(
        (PRTL_BITMAP)(*((_QWORD *)DeviceExtension + 17) + 80LL),
        (unsigned __int8)*v15 + 1,
        *(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 80LL) - (unsigned __int8)*v15 - 1);
      if ( !RtlAreBitsClear(
              (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 17) + 8LL) + 40LL),
              (unsigned __int8)*v16,
              DeviceExtension[74] - *v16 + 1)
        && (PciSystemWideHackFlags & 8) == 0 )
      {
        BusHackFlags = -1073741823;
        goto LABEL_84;
      }
      RtlSetBits(
        (PRTL_BITMAP)(*(_QWORD *)(*((_QWORD *)DeviceExtension + 17) + 8LL) + 40LL),
        (unsigned __int8)*v16,
        (unsigned __int8)*v15 - (unsigned __int8)*v16 + 1);
      if ( (*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 1584LL) & 1) == 0 )
      {
        if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_DEVICE_OBJECT **)DeviceExtension + 33), &v31) < 0 || v31 )
        {
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 2u);
        }
        else
        {
          _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 0xFFFFFFFD);
        }
        _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 1u);
      }
      PciAddBusToTree(DeviceExtension, 0LL);
      goto LABEL_24;
    }
LABEL_84:
    v23 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 34);
    if ( v23 )
    {
      IoDetachDevice(v23);
    }
    v24 = *((_QWORD *)DeviceExtension + 18);
    if ( v24 )
    {
      v25 = *(char **)(v24 + 992);
      if ( v25 )
      {
        ExpressDestroyVirtualBridge(v25);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 992LL) = 0LL;
      }
      ExFreePoolWithTag(*((PVOID *)DeviceExtension + 18), 'BicP');
      *((_QWORD *)DeviceExtension + 18) = 0LL;
    }
    v26 = (_QWORD *)*((_QWORD *)DeviceExtension + 17);
    if ( v26 && (_DWORD *)v26[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v26, 'BicP');
      *((_QWORD *)DeviceExtension + 17) = 0LL;
    }
    if ( *v9 )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control, (RECORDER_LOG)*v9);
    }
    v27 = (RECORDER_LOG)*((_QWORD *)DeviceExtension + 109);
    if ( v27 )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v27);
    }
    goto LABEL_97;
  }
  if ( !*v13 )
  {
    v19 = 1;
    if ( *(int *)(v34 + 396) > 1 )
    {
      v19 = 4;
    }
    *v13 = v19;
  }
  *((_QWORD *)DeviceExtension + 17) = *(_QWORD *)(v14 + 136);
  PciAddBusToTree(DeviceExtension, v14);
  BusHackFlags = PciProcessNewBridgedBus((__int64)DeviceExtension, v33);
  if ( BusHackFlags < 0 )
  {
    goto LABEL_83;
  }
  if ( (*(_QWORD *)(v14 + 728) & 0x2000000000LL) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x2000000000uLL);
  }
  if ( (*(_QWORD *)(v14 + 728) & 0x800000000LL) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x800000000uLL);
  }
  PciBusGetSecondaryInterface((__int64)DeviceExtension);
  if ( PciIsHotplugInD3Supported((__int64)DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x2000000uLL);
  }
  if ( PciIsFundamentalDeviceResetTriggeredOnD3ToD0((__int64)DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x80000000uLL);
    v20 = *((_QWORD *)DeviceExtension + 13);
    if ( v20 && !*(_QWORD *)(v20 + 144) )
    {
      PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 1LL);
    }
    v21 = (void (__fastcall *)(_QWORD, char *))*((_QWORD *)DeviceExtension + 116);
    v30 = 0;
    if ( v21 )
    {
      v21(*((_QWORD *)DeviceExtension + 111), &v30);
      if ( v30 )
      {
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x200000000uLL);
      }
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 1032LL) && PciIsExternalFacingPort((__int64)DeviceExtension) )
  {
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 18) + 1032LL))(*(_QWORD *)(*((_QWORD *)DeviceExtension
                                                                                              + 18)
                                                                                            + 1024LL));
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x20000000uLL);
    *(_DWORD *)(*((_QWORD *)DeviceExtension + 18) + 920LL) |= 0x400000u;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    LODWORD(DeviceObject) = *(_DWORD *)(v34 + 292);
    WPP_RECORDER_SF_qD(
      *v9,
      4u,
      2u,
      0xCu,
      (LPGUID)&WPP_82e0105a827237f7ba0373582210920d_Traceguids,
      DeviceExtension,
      DeviceObject);
  }
LABEL_24:
  if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
  {
    PciGetHPPParameters((__int64)DeviceExtension);
  }
  if ( DeviceExtension[72] != 3
    || (*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 72LL) & 4) == 0 && (PciSystemWideHackFlags & 0x80u) == 0
    || !*((_QWORD *)DeviceExtension + 18) )
  {
    v4 = 11;
  }
  DeviceExtension[158] = v4;
  RtlInitializeBitMap((PRTL_BITMAP)DeviceExtension + 19, DeviceExtension + 80, 0x100u);
  RtlClearAllBits((PRTL_BITMAP)DeviceExtension + 19);
  RtlSetBits((PRTL_BITMAP)DeviceExtension + 19, 0, (unsigned __int8)DeviceExtension[73] + 1);
  if ( (DeviceExtension[73] & 0xFFFF00) == 0 )
  {
    BusHackFlags = PciUpdateLegacyHardwareDescription((__int64)DeviceExtension);
    if ( BusHackFlags < 0 )
    {
      goto LABEL_83;
    }
  }
  RtlInitializeBitMap((PRTL_BITMAP)(DeviceExtension + 54), DeviceExtension + 58, 0x100u);
  if ( IoOpenDeviceRegistryKey(*((PDEVICE_OBJECT *)DeviceExtension + 35), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
  {
    *((_QWORD *)DeviceExtension + 91) |= 0x200000uLL;
  }
  else
  {
    ZwClose(DeviceRegKey);
  }
  if ( _InterlockedIncrement(&PciCreateControlDeviceCount) == 1 )
  {
    BusHackFlags = PciCreateControlDevice();
    if ( BusHackFlags < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        v22 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        *(_DWORD *)Exclusive = BusHackFlags;
        WPP_RECORDER_SF_d(
          v22,
          4u,
          2u,
          0xDu,
          (LPGUID)&WPP_82e0105a827237f7ba0373582210920d_Traceguids,
          *(_QWORD *)Exclusive);
      }
LABEL_83:
      PciRemoveBusFromTree(DeviceExtension);
      goto LABEL_84;
    }
  }
  if ( PciIsD3ColdAuxPowerAndTimingSupported(SourceDevice) )
  {
    PciD3ColdAuxPowerAndTimingAggregationInfoInit((__int64)DeviceExtension);
  }
  PciFpgaControlInit((__int64)DeviceExtension);
  SourceDevice->Flags &= ~0x80u;
  return 0LL;
}
