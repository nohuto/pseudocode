/*
 * XREFs of PciAddDevice @ 0x1C0047BF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x1C0001A20 (WPP_RECORDER_SF_qD.c)
 *     WPP_RECORDER_SF_q @ 0x1C0001C2C (WPP_RECORDER_SF_q.c)
 *     RtlStringCbPrintfA @ 0x1C0001CEC (RtlStringCbPrintfA.c)
 *     PciFpgaControlInit @ 0x1C0001D58 (PciFpgaControlInit.c)
 *     PciGetHPPParameters @ 0x1C0001E7C (PciGetHPPParameters.c)
 *     PciGetHPXParameters @ 0x1C000209C (PciGetHPXParameters.c)
 *     WPP_RECORDER_SF_d @ 0x1C000784C (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     ExpressDestroyVirtualBridge @ 0x1C001F9AC (ExpressDestroyVirtualBridge.c)
 *     PciD3ColdAuxPowerAndTimingAggregationInfoInit @ 0x1C00291D8 (PciD3ColdAuxPowerAndTimingAggregationInfoInit.c)
 *     PciBusGetSecondaryInterface @ 0x1C0046508 (PciBusGetSecondaryInterface.c)
 *     PciGetRootBusNumbersFromBootConfig @ 0x1C00465C0 (PciGetRootBusNumbersFromBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C0046760 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciCreateControlDevice @ 0x1C00467F8 (PciCreateControlDevice.c)
 *     PciProcessNewRootBus @ 0x1C0046CE4 (PciProcessNewRootBus.c)
 *     PciIsHotplugInD3Supported @ 0x1C0047134 (PciIsHotplugInD3Supported.c)
 *     PciIsExternalFacingPort @ 0x1C004720C (PciIsExternalFacingPort.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1C00472E4 (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciFindDeviceInTree @ 0x1C0047444 (PciFindDeviceInTree.c)
 *     PciGetBusHackFlags @ 0x1C0047584 (PciGetBusHackFlags.c)
 *     PciAddBusToTree @ 0x1C0047640 (PciAddBusToTree.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C00476F4 (PciUpdateLegacyHardwareDescription.c)
 *     PciIsD3ColdAuxPowerAndTimingSupported @ 0x1C0048A2C (PciIsD3ColdAuxPowerAndTimingSupported.c)
 *     PciIsDeviceFeatureEnabled @ 0x1C004DFF0 (PciIsDeviceFeatureEnabled.c)
 *     PciSendPnpIrp @ 0x1C004E980 (PciSendPnpIrp.c)
 *     PciProcessNewBridgedBus @ 0x1C0057B28 (PciProcessNewBridgedBus.c)
 *     PciRemoveBusFromTree @ 0x1C0068DDC (PciRemoveBusFromTree.c)
 *     PciRcecAddDevice @ 0x1C0074388 (PciRcecAddDevice.c)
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
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rax
  void (__fastcall *v22)(_QWORD, char *); // rax
  __int64 Default; // rax
  __int64 v24; // rax
  _DEVICE_OBJECT *v25; // rcx
  char **v26; // rcx
  _QWORD *v27; // rcx
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-A1h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-99h]
  char v30; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v31[7]; // [rsp+41h] [rbp-88h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+48h] [rbp-81h] BYREF
  unsigned int v33; // [rsp+50h] [rbp-79h] BYREF
  __int64 v34; // [rsp+58h] [rbp-71h] BYREF
  __int64 v35; // [rsp+60h] [rbp-69h] BYREF
  HANDLE DeviceRegKey; // [rsp+68h] [rbp-61h] BYREF
  _QWORD v37[9]; // [rsp+70h] [rbp-59h] BYREF
  __int128 v38; // [rsp+B8h] [rbp-11h] BYREF
  __int128 v39; // [rsp+C8h] [rbp-1h]
  char pszDest[16]; // [rsp+D8h] [rbp+Fh] BYREF

  v31[0] = 0;
  DeviceRegKey = 0LL;
  memset(v37, 0, sizeof(v37));
  v34 = 0LL;
  v33 = 0;
  SourceDevice = 0LL;
  v35 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  *(_OWORD *)pszDest = 0LL;
  PciFindDeviceInTree((__int64)TargetDevice, &v34, &v33, &v35);
  v4 = 8;
  if ( v35 && *(_BYTE *)(v35 + 41) == 8 && *(_BYTE *)(v35 + 42) == 7 )
    return PciRcecAddDevice(v34, v33, DriverObject, TargetDevice);
  BusHackFlags = IoCreateDevice(DriverObject, 0x538u, 0LL, 0x2Au, 0, 0, &SourceDevice);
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
  memset(DeviceExtension, 0, 0x538uLL);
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
  *((_QWORD *)DeviceExtension + 67) = DeviceExtension + 132;
  *((_QWORD *)DeviceExtension + 66) = DeviceExtension + 132;
  *((_QWORD *)DeviceExtension + 69) = DeviceExtension + 136;
  *((_QWORD *)DeviceExtension + 68) = DeviceExtension + 136;
  pszDest[0] = 0;
  *(_QWORD *)&v39 = 0LL;
  BYTE8(v39) = 0;
  HIDWORD(v39) = 16;
  *(_QWORD *)&v38 = 48LL;
  *((_QWORD *)&v38 + 1) = 0xC800001000LL;
  v8 = _InterlockedIncrement(&dword_1C003BC58);
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x - PNP", v8);
  v9 = (__int64 *)(DeviceExtension + 216);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v38, DeviceExtension + 216);
  if ( BusHackFlags < 0 )
    goto LABEL_84;
  *(_QWORD *)&v38 = 48LL;
  HIDWORD(v39) = 16;
  pszDest[0] = 0;
  *(_QWORD *)&v39 = 0LL;
  BYTE8(v39) = 0;
  *((_QWORD *)&v38 + 1) = 0xC800001000LL;
  RtlStringCbPrintfA(pszDest, 0x10uLL, "FDO %x - P&W", v8);
  BusHackFlags = imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &v38, DeviceExtension + 218);
  if ( BusHackFlags < 0 )
    goto LABEL_84;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_q(*v9, 4u, 2u, 0xAu, (__int64)&WPP_d82532cacd753ba63ac90397752536ce_Traceguids, TargetDevice);
  }
  v10 = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  *((_QWORD *)DeviceExtension + 34) = v10;
  if ( !v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      WPP_RECORDER_SF_q(Default, 2u, 2u, 0xBu, (__int64)&WPP_d82532cacd753ba63ac90397752536ce_Traceguids, TargetDevice);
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
  v11 = v35;
  if ( v35 && (unsigned int)PciIsDeviceFeatureEnabled(v35, L"BridgeUseNativeWakeInfo") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(v11 + 1408), 0x4000000000000uLL);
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
    if ( (int)PciSendPnpIrp(TargetDevice, v37) >= 0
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
        if ( (int)PciEvaluateDsmMethodForDelayOnSxResume(*((_DEVICE_OBJECT **)DeviceExtension + 33), v31) < 0 || v31[0] )
          _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 2u);
        else
          _InterlockedAnd((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 0xFFFFFFFD);
        _InterlockedOr((volatile signed __int32 *)(*((_QWORD *)DeviceExtension + 17) + 1584LL), 1u);
      }
      PciAddBusToTree(DeviceExtension, 0LL);
      goto LABEL_27;
    }
LABEL_84:
    v25 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 34);
    if ( v25 )
      IoDetachDevice(v25);
    v26 = (char **)*((_QWORD *)DeviceExtension + 18);
    if ( v26 )
    {
      if ( v26[117] )
      {
        ExpressDestroyVirtualBridge(v26[117]);
        *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 936LL) = 0LL;
        v26 = (char **)*((_QWORD *)DeviceExtension + 18);
      }
      ExFreePoolWithTag(v26, 0x42696350u);
      *((_QWORD *)DeviceExtension + 18) = 0LL;
    }
    v27 = (_QWORD *)*((_QWORD *)DeviceExtension + 17);
    if ( v27 && (_DWORD *)v27[2] == DeviceExtension )
    {
      ExFreePoolWithTag(v27, 0x42696350u);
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
    v18 = 1;
    if ( *(int *)(v34 + 396) > 1 )
      v18 = 4;
    *v13 = v18;
  }
  *((_QWORD *)DeviceExtension + 17) = *(_QWORD *)(v14 + 136);
  PciAddBusToTree(DeviceExtension, v14);
  BusHackFlags = PciProcessNewBridgedBus(DeviceExtension, v33);
  if ( BusHackFlags < 0 )
    goto LABEL_83;
  v19 = *(_QWORD *)(v14 + 728);
  if ( (v19 & 0x2000000000LL) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x2000000000uLL);
    v19 = *(_QWORD *)(v14 + 728);
  }
  if ( (v19 & 0x800000000LL) != 0 )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x800000000uLL);
  PciBusGetSecondaryInterface((__int64)DeviceExtension);
  if ( PciIsHotplugInD3Supported(DeviceExtension) )
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x2000000uLL);
  if ( PciIsFundamentalDeviceResetTriggeredOnD3ToD0(DeviceExtension) )
  {
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x80000000uLL);
    v21 = *((_QWORD *)DeviceExtension + 13);
    if ( v21 && !*(_QWORD *)(v21 + 144) )
      PoDirectedDripsSetDeviceFlags(*((_QWORD *)DeviceExtension + 35), 1LL);
    v22 = (void (__fastcall *)(_QWORD, char *))*((_QWORD *)DeviceExtension + 116);
    v30 = 0;
    if ( v22 )
    {
      v22(*((_QWORD *)DeviceExtension + 111), &v30);
      if ( v30 )
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x200000000uLL);
    }
  }
  if ( *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 976LL) && PciIsExternalFacingPort(DeviceExtension) )
  {
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)DeviceExtension + 18) + 976LL))(*(_QWORD *)(*((_QWORD *)DeviceExtension
                                                                                             + 18)
                                                                                           + 968LL));
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 91, 0x20000000uLL);
    *(_DWORD *)(*((_QWORD *)DeviceExtension + 18) + 920LL) |= 0x400000u;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    LODWORD(DeviceObject) = *(_DWORD *)(v34 + 292);
    WPP_RECORDER_SF_qD(
      *v9,
      4u,
      v20,
      0xCu,
      (__int64)&WPP_d82532cacd753ba63ac90397752536ce_Traceguids,
      DeviceExtension,
      DeviceObject);
  }
LABEL_27:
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
        v24 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
        *(_DWORD *)Exclusive = BusHackFlags;
        WPP_RECORDER_SF_d(
          v24,
          4u,
          2u,
          0xDu,
          (__int64)&WPP_d82532cacd753ba63ac90397752536ce_Traceguids,
          *(_QWORD *)Exclusive);
      }
LABEL_83:
      PciRemoveBusFromTree(DeviceExtension);
      goto LABEL_84;
    }
  }
  if ( (unsigned __int8)PciIsD3ColdAuxPowerAndTimingSupported(SourceDevice) )
    PciD3ColdAuxPowerAndTimingAggregationInfoInit((__int64)DeviceExtension);
  PciFpgaControlInit((__int64)DeviceExtension);
  SourceDevice->Flags &= ~0x80u;
  return 0LL;
}
