/*
 * XREFs of PciAddDevice @ 0x1C004AF90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0002524 (WPP_RECORDER_SF_q.c)
 *     PciFpgaControlInit @ 0x1C00026F0 (PciFpgaControlInit.c)
 *     RtlStringCbPrintfA @ 0x1C0004B7C (RtlStringCbPrintfA.c)
 *     PciGetHPXParameters @ 0x1C000B254 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C000B74C (PciGetHPPParameters.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     WPP_RECORDER_SF_d @ 0x1C001681C (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qD @ 0x1C001691C (WPP_RECORDER_SF_qD.c)
 *     ExpressDestroyVirtualBridge @ 0x1C0021A5C (ExpressDestroyVirtualBridge.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C002C66C (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     PciFindDeviceInTree @ 0x1C0049610 (PciFindDeviceInTree.c)
 *     PciAddBusToTree @ 0x1C00496DC (PciAddBusToTree.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0049848 (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0049A10 (PciUpdateLegacyHardwareDescription.c)
 *     PciCreateControlDevice @ 0x1C0049EA0 (PciCreateControlDevice.c)
 *     PciGetBusHackFlags @ 0x1C004A91C (PciGetBusHackFlags.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x1C004A9D8 (PciGetRootBusNumbersFromBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C004AAAC (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C0050600 (PciIsDeviceFeatureEnabled.c)
 *     PciSendPnpIrp @ 0x1C0050A24 (PciSendPnpIrp.c)
 *     PciProcessNewRootBus @ 0x1C0054448 (PciProcessNewRootBus.c)
 *     PciProcessNewBridgedBus @ 0x1C0069408 (PciProcessNewBridgedBus.c)
 *     PciBusGetSecondaryInterface @ 0x1C0069CF8 (PciBusGetSecondaryInterface.c)
 *     PciRemoveBusFromTree @ 0x1C0069FD8 (PciRemoveBusFromTree.c)
 *     PciRcecAddDevice @ 0x1C0079FA8 (PciRcecAddDevice.c)
 *     PciIsExternalFacingPort @ 0x1C007D218 (PciIsExternalFacingPort.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C007D308 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciIsHotplugInD3Supported @ 0x1C007D4AC (PciIsHotplugInD3Supported.c)
 */

__int64 __fastcall PciAddDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT TargetDevice)
{
  int v4; // r14d
  int BusHackFlags; // ebx
  struct _IO_WORKITEM *WorkItem; // r12
  _DWORD *DeviceExtension; // rdi
  signed __int32 v8; // r15d
  __int64 *v9; // r13
  PDEVICE_OBJECT v10; // rax
  __int64 v11; // rbx
  bool v12; // zf
  int *v13; // rbx
  __int64 v14; // rsi
  _DWORD *v15; // rbx
  _DWORD *v16; // rsi
  __int64 Default; // rax
  int v19; // eax
  __int64 v20; // rax
  void (__fastcall *v21)(_QWORD, char *); // rax
  __int64 v22; // rax
  _DEVICE_OBJECT *v23; // rcx
  __int64 v24; // rax
  char *v25; // rcx
  _QWORD *v26; // rcx
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-B1h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-A9h]
  char v29; // [rsp+40h] [rbp-99h] BYREF
  _BYTE v30[7]; // [rsp+41h] [rbp-98h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-91h] BYREF
  unsigned int v32; // [rsp+50h] [rbp-89h] BYREF
  __int64 v33; // [rsp+58h] [rbp-81h] BYREF
  __int64 v34; // [rsp+60h] [rbp-79h] BYREF
  HANDLE DeviceRegKey; // [rsp+68h] [rbp-71h] BYREF
  _QWORD v36[9]; // [rsp+70h] [rbp-69h] BYREF
  __int128 v37; // [rsp+B8h] [rbp-21h] BYREF
  __int128 v38; // [rsp+C8h] [rbp-11h]
  char pszDest[16]; // [rsp+D8h] [rbp-1h] BYREF
  __int64 v40; // [rsp+E8h] [rbp+Fh]

  v30[0] = 0;
  DeviceRegKey = 0LL;
  memset(v36, 0, sizeof(v36));
  v33 = 0LL;
  v32 = 0;
  v40 = 0LL;
  SourceDevice = 0LL;
  v34 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  PciFindDeviceInTree((__int64)TargetDevice, &v33, &v32, &v34);
  v4 = 8;
  if ( v34 && *(_BYTE *)(v34 + 41) == 8 && *(_BYTE *)(v34 + 42) == 7 )
    return PciRcecAddDevice(v33, v32, DriverObject, TargetDevice);
  BusHackFlags = IoCreateDevice(DriverObject, 0x558u, 0LL, 0x2Au, 0, 0, &SourceDevice);
  if ( BusHackFlags < 0 )
    return (unsigned int)BusHackFlags;
  WorkItem = IoAllocateWorkItem(SourceDevice);
  if ( !WorkItem )
  {
LABEL_97:
    if ( SourceDevice )
      IoDeleteDevice(SourceDevice);
    if ( WorkItem )
      IoFreeWorkItem(WorkItem);
    return (unsigned int)BusHackFlags;
  }
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, 0x558uLL);
  *((_QWORD *)DeviceExtension + 8) = WorkItem;
  *DeviceExtension = 1114202960;
  *((_QWORD *)DeviceExtension + 33) = SourceDevice;
  *((_QWORD *)DeviceExtension + 35) = TargetDevice;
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
  pszDest[0] = 0;
  *(_QWORD *)&v38 = 0LL;
  BYTE8(v38) = 0;
  v40 = 0x200000002LL;
  *(_QWORD *)&v37 = 56LL;
  HIDWORD(v38) = 16;
  *((_QWORD *)&v37 + 1) = 0xC800001000LL;
  v8 = _InterlockedIncrement(&dword_1C003FC28);
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x - PNP", v8);
  v9 = (__int64 *)(DeviceExtension + 216);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v37, DeviceExtension + 216);
  if ( BusHackFlags < 0 )
    goto LABEL_84;
  pszDest[0] = 0;
  *(_QWORD *)&v38 = 0LL;
  BYTE8(v38) = 0;
  *(_QWORD *)&v37 = 56LL;
  v40 = 0x200000002LL;
  HIDWORD(v38) = 16;
  *((_QWORD *)&v37 + 1) = 0xC800001000LL;
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x - P&W", v8);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v37, DeviceExtension + 218);
  if ( BusHackFlags < 0 )
    goto LABEL_84;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_q(*v9, 4u, 2u, 0xAu, (__int64)&WPP_82e0105a827237f7ba0373582210920d_Traceguids, TargetDevice);
  }
  v10 = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  *((_QWORD *)DeviceExtension + 34) = v10;
  if ( !v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_q(Default, 2u, 2u, 0xBu, (__int64)&WPP_82e0105a827237f7ba0373582210920d_Traceguids, TargetDevice);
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
    goto LABEL_84;
  v11 = v34;
  if ( v34 && (unsigned int)PciIsDeviceFeatureEnabled(v34, L"BridgeUseNativeWakeInfo") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(v11 + 1408), 0x4000000000000uLL);
  v12 = (PciSystemWideHackFlags & 0x4000) == 0;
  v13 = DeviceExtension + 99;
  DeviceExtension[99] = 0;
  if ( v12 )
  {
    LOWORD(v36[0]) = 2075;
    v36[1] = &GUID_D3COLD_SUPPORT_INTERFACE;
    LODWORD(v36[2]) = 65608;
    v36[3] = DeviceExtension + 220;
    v36[4] = 0LL;
    if ( (int)PciSendPnpIrp(TargetDevice, v36) >= 0
      && (*((int (__fastcall **)(_QWORD, __int64, _DWORD *))DeviceExtension + 115))(
           *((_QWORD *)DeviceExtension + 111),
           1LL,
           DeviceExtension + 99) < 0 )
    {
      *v13 = 0;
    }
  }
  PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 2LL);
  v14 = v33;
  if ( !v33 )
  {
    BusHackFlags = PciProcessNewRootBus(DeviceExtension);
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
        if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_DEVICE_OBJECT **)DeviceExtension + 33), v30) < 0 || v30[0] )
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 2u);
        else
          _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 0xFFFFFFFD);
        _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 1u);
      }
      PciAddBusToTree(DeviceExtension, 0LL);
      goto LABEL_24;
    }
LABEL_84:
    v23 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 34);
    if ( v23 )
      IoDetachDevice(v23);
    v24 = *((_QWORD *)DeviceExtension + 18);
    if ( v24 )
    {
      v25 = *(char **)(v24 + 992);
      if ( v25 )
      {
        ExpressDestroyVirtualBridge(v25);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 992LL) = 0LL;
      }
      ExFreePoolWithTag(*((PVOID *)DeviceExtension + 18), 0x42696350u);
      *((_QWORD *)DeviceExtension + 18) = 0LL;
    }
    v26 = (_QWORD *)*((_QWORD *)DeviceExtension + 17);
    if ( v26 && (_DWORD *)v26[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v26, 0x42696350u);
      *((_QWORD *)DeviceExtension + 17) = 0LL;
    }
    if ( *v9 )
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    if ( *((_QWORD *)DeviceExtension + 109) )
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    goto LABEL_97;
  }
  if ( !*v13 )
  {
    v19 = 1;
    if ( *(int *)(v33 + 396) > 1 )
      v19 = 4;
    *v13 = v19;
  }
  *((_QWORD *)DeviceExtension + 17) = *(_QWORD *)(v14 + 136);
  PciAddBusToTree(DeviceExtension, v14);
  BusHackFlags = PciProcessNewBridgedBus(DeviceExtension, v32);
  if ( BusHackFlags < 0 )
    goto LABEL_83;
  if ( (*(_QWORD *)(v14 + 728) & 0x2000000000LL) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x2000000000uLL);
  if ( (*(_QWORD *)(v14 + 728) & 0x800000000LL) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x800000000uLL);
  PciBusGetSecondaryInterface(DeviceExtension);
  if ( (unsigned __int8)PciIsHotplugInD3Supported(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x2000000uLL);
  if ( (unsigned __int8)PciIsFundamentalDeviceResetTriggeredOnD3ToD0(DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x80000000uLL);
    v20 = *((_QWORD *)DeviceExtension + 13);
    if ( v20 && !*(_QWORD *)(v20 + 144) )
      PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 1LL);
    v21 = (void (__fastcall *)(_QWORD, char *))*((_QWORD *)DeviceExtension + 116);
    v29 = 0;
    if ( v21 )
    {
      v21(*((_QWORD *)DeviceExtension + 111), &v29);
      if ( v29 )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x200000000uLL);
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 1032LL)
    && (unsigned __int8)PciIsExternalFacingPort(DeviceExtension) )
  {
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 18) + 1032LL))(*(_QWORD *)(*((_QWORD *)DeviceExtension
                                                                                              + 18)
                                                                                            + 1024LL));
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x20000000uLL);
    *(_DWORD *)(*((_QWORD *)DeviceExtension + 18) + 920LL) |= 0x400000u;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    LODWORD(DeviceObject) = *(_DWORD *)(v33 + 292);
    WPP_RECORDER_SF_qD(
      *v9,
      4u,
      2u,
      0xCu,
      (__int64)&WPP_82e0105a827237f7ba0373582210920d_Traceguids,
      DeviceExtension,
      DeviceObject);
  }
LABEL_24:
  if ( (int)PciGetHPXParameters((__int64)DeviceExtension) < 0 )
    PciGetHPPParameters((__int64)DeviceExtension);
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
      goto LABEL_83;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(DeviceExtension + 54), DeviceExtension + 58, 0x100u);
  if ( IoOpenDeviceRegistryKey(*((PDEVICE_OBJECT *)DeviceExtension + 35), 2u, 0x1F0000u, &DeviceRegKey) < 0 )
    *((_QWORD *)DeviceExtension + 91) |= 0x200000uLL;
  else
    ZwClose(DeviceRegKey);
  if ( _InterlockedIncrement(&PciCreateControlDeviceCount) == 1 )
  {
    BusHackFlags = PciCreateControlDevice();
    if ( BusHackFlags < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
      {
        v22 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        *(_DWORD *)Exclusive = BusHackFlags;
        WPP_RECORDER_SF_d(
          v22,
          4u,
          2u,
          0xDu,
          (__int64)&WPP_82e0105a827237f7ba0373582210920d_Traceguids,
          *(_QWORD *)Exclusive);
      }
LABEL_83:
      PciRemoveBusFromTree(DeviceExtension);
      goto LABEL_84;
    }
  }
  if ( PciIsD3ColdAuxPowerAndTimingSupported(SourceDevice) )
    PciD3ColdAuxPowerAndTimingAggregationInfoInit((__int64)DeviceExtension);
  PciFpgaControlInit((__int64)DeviceExtension);
  SourceDevice->Flags &= ~0x80u;
  return 0LL;
}
