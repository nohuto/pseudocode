/*
 * XREFs of PciProcessNewDevice @ 0x1C004F0D0
 * Callers:
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0004614 (PciDeviceCallCritical.c)
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciMaskMsiInterrupt @ 0x1C000746C (PciMaskMsiInterrupt.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciGetSaveRestoreData @ 0x1C0007C80 (PciGetSaveRestoreData.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x1C0008300 (PciKsrGetValidData.c)
 *     PciGetHackFlagsFromEM @ 0x1C00085B4 (PciGetHackFlagsFromEM.c)
 *     PciProcessDeviceIdData @ 0x1C0008790 (PciProcessDeviceIdData.c)
 *     PciGetHackFlagsFromRegistry @ 0x1C00088B4 (PciGetHackFlagsFromRegistry.c)
 *     PciApplyHPX @ 0x1C000890C (PciApplyHPX.c)
 *     PciBus_PowerReference @ 0x1C0008990 (PciBus_PowerReference.c)
 *     RtlStringCbPrintfW @ 0x1C0008A80 (RtlStringCbPrintfW.c)
 *     PciFindOrCreateCfgAccessLog @ 0x1C0009B20 (PciFindOrCreateCfgAccessLog.c)
 *     PciRegisterVideoAdapterBus @ 0x1C000B7FC (PciRegisterVideoAdapterBus.c)
 *     PciMungeHackFlags @ 0x1C000C39C (PciMungeHackFlags.c)
 *     PciDoNotEnumerate @ 0x1C000C4F4 (PciDoNotEnumerate.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C000C674 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     PciGetHardwarePowerState @ 0x1C000C808 (PciGetHardwarePowerState.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     WPP_RECORDER_SF_DDDDDL @ 0x1C001DA84 (WPP_RECORDER_SF_DDDDDL.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C002236C (ExpressDestroyCompatibilityPort.c)
 *     ExpressDestroyPort @ 0x1C00223A0 (ExpressDestroyPort.c)
 *     PciMaskMsiXInterrupt @ 0x1C0027540 (PciMaskMsiXInterrupt.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0027908 (PciProgramHtMsiMapCapability.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x1C002E404 (PciUnconfigureTraditionalBusNumber.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x1C002E464 (PciUnconfigureTraditionalMemoryWindows.c)
 *     PciSaveSlotInformation @ 0x1C004BCC4 (PciSaveSlotInformation.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004CA18 (PciSetHardwarePowerStatePassive.c)
 *     PciApplyInitialHacks @ 0x1C004CBF0 (PciApplyInitialHacks.c)
 *     PciDeviceHasBootConfiguration @ 0x1C004CD48 (PciDeviceHasBootConfiguration.c)
 *     PciProcessPowerCapability @ 0x1C004D830 (PciProcessPowerCapability.c)
 *     PciSaveCapabilityPointers @ 0x1C004D9E0 (PciSaveCapabilityPointers.c)
 *     PciCfgInitializeRecord @ 0x1C004DBE0 (PciCfgInitializeRecord.c)
 *     VmProxyIsProxyDevice @ 0x1C004DDB0 (VmProxyIsProxyDevice.c)
 *     PciDebugDevicePowerCallbackRegister @ 0x1C004E2EC (PciDebugDevicePowerCallbackRegister.c)
 *     PciProcessInitialConfig @ 0x1C004EF0C (PciProcessInitialConfig.c)
 *     PciCfgGetRawConfigSpaceRangesToCapture @ 0x1C00508BC (PciCfgGetRawConfigSpaceRangesToCapture.c)
 *     PciIsThunderboltDevice @ 0x1C0058954 (PciIsThunderboltDevice.c)
 *     PciOnPostPath @ 0x1C0058BB4 (PciOnPostPath.c)
 *     PciProcessHtCapabilities @ 0x1C0058E3C (PciProcessHtCapabilities.c)
 *     PciGetInterruptRequirement @ 0x1C0059C90 (PciGetInterruptRequirement.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C005A14C (ExpressInitializeNewCompatibilityPort.c)
 *     PciProcessVsmProtection @ 0x1C005A41C (PciProcessVsmProtection.c)
 *     PciGetHalReportedInterruptLine @ 0x1C005AE2C (PciGetHalReportedInterruptLine.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C0069268 (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciAreBusNumbersConfigured @ 0x1C006A0A8 (PciAreBusNumbersConfigured.c)
 *     PciCfgDestroyRecord @ 0x1C006B368 (PciCfgDestroyRecord.c)
 *     ExpressProcessNewPort @ 0x1C006FEE8 (ExpressProcessNewPort.c)
 *     PciFpbPdoInitializeNode @ 0x1C007277C (PciFpbPdoInitializeNode.c)
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, int a2, __int64 a3, _QWORD *a4, char **a5)
{
  void *Pool2; // rax
  struct _IO_WORKITEM *v10; // rdi
  struct _IO_WORKITEM *v11; // r12
  int IsProxyDevice; // esi
  PIO_WORKITEM v13; // rax
  char *DeviceExtension; // rdi
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 Timer; // rax
  int v19; // eax
  __int64 v20; // r8
  char v21; // al
  char v22; // al
  __int64 v23; // rcx
  __int64 v24; // rcx
  char HalReportedInterruptLine; // al
  bool v26; // r12
  _DWORD *v27; // rax
  _DWORD *v28; // rax
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // r14
  int HardwarePowerState; // ebx
  __int128 *v33; // rbx
  __int64 v34; // xmm0_8
  _DWORD *v35; // rcx
  __int128 v36; // xmm0
  char v37; // al
  __int64 v38; // rcx
  char v39; // al
  __int64 v40; // r8
  __int64 v41; // r8
  _BYTE *v43; // rcx
  void *v44; // rcx
  _QWORD *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rax
  char v48; // al
  __int16 v49; // ax
  __int16 v50; // ax
  __int16 v51; // ax
  __int64 v52; // rax
  __int128 *v53; // rcx
  __int128 *v54; // rax
  __int64 v55; // rdx
  __int128 v56; // xmm0
  _DWORD *v57; // rcx
  __int128 *v58; // rax
  __int64 v59; // rdx
  __int128 v60; // xmm0
  __int64 v61; // xmm0_8
  int v62; // eax
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  BOOLEAN Exclusive[8]; // [rsp+28h] [rbp-D8h]
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-D0h]
  char v66; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v67; // [rsp+61h] [rbp-9Fh] BYREF
  char v68[2]; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned __int8 v69[4]; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v70[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v71; // [rsp+6Ch] [rbp-94h] BYREF
  PIO_WORKITEM v72; // [rsp+70h] [rbp-90h]
  PDEVICE_OBJECT v73; // [rsp+78h] [rbp-88h] BYREF
  __int64 v74; // [rsp+80h] [rbp-80h] BYREF
  HANDLE KeyHandle; // [rsp+88h] [rbp-78h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-70h] BYREF
  HANDLE DeviceRegKey; // [rsp+A0h] [rbp-60h] BYREF
  PIO_WORKITEM WorkItem; // [rsp+A8h] [rbp-58h]
  _UNICODE_STRING ValueName; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v80; // [rsp+C0h] [rbp-40h] BYREF
  PVOID P; // [rsp+C8h] [rbp-38h]
  char **v82; // [rsp+D0h] [rbp-30h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+110h] [rbp+10h] BYREF
  __int64 v85; // [rsp+120h] [rbp+20h] BYREF
  __int16 v86; // [rsp+128h] [rbp+28h]
  __int128 v87; // [rsp+130h] [rbp+30h] BYREF
  __int128 v88; // [rsp+140h] [rbp+40h]
  _QWORD Data[36]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v90[160]; // [rsp+270h] [rbp+170h] BYREF
  wchar_t v91[16]; // [rsp+310h] [rbp+210h] BYREF
  wchar_t pszDest[32]; // [rsp+330h] [rbp+230h] BYREF

  v82 = a5;
  memset(v90, 0, 0x99uLL);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_WORD *)v69 = 0;
  v70[0] = 0;
  memset(Data, 0, sizeof(Data));
  v71 = 0;
  v80 = 0LL;
  v85 = 0LL;
  v86 = 0;
  v73 = 0LL;
  v87 = 0LL;
  v67 = 0;
  v88 = 0LL;
  DestinationString = 0LL;
  Pool2 = (void *)ExAllocatePool2(256LL, 512LL, 1114202960LL);
  P = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  RtlInitializeBitMap(&BitMapHeader, (PULONG)Pool2, 0x1000u);
  RtlSetAllBits(&BitMapHeader);
  v66 = 0;
  v74 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, (PCWSTR)pszDest);
  IsProxyDevice = IoCreateDevice(
                    *(PDRIVER_OBJECT *)(*(_QWORD *)(a1 + 264) + 8LL),
                    0x7C8u,
                    &DestinationString,
                    0x22u,
                    0,
                    0,
                    &v73);
  if ( IsProxyDevice < 0 )
    goto LABEL_128;
  WorkItem = IoAllocateWorkItem(v73);
  v10 = WorkItem;
  if ( !WorkItem )
    goto LABEL_128;
  v72 = IoAllocateWorkItem(v73);
  v11 = v72;
  if ( !v72 )
    goto LABEL_128;
  v13 = WorkItem;
  DeviceExtension = (char *)v73->DeviceExtension;
  DeviceExtension[1282] &= 0xF0u;
  *((_DWORD *)DeviceExtension + 376) = 100000;
  *((_DWORD *)DeviceExtension + 377) = 150000;
  *((_DWORD *)DeviceExtension + 378) = 100000;
  *((_DWORD *)DeviceExtension + 379) = 100000;
  *((_DWORD *)DeviceExtension + 380) = 100000;
  *((_DWORD *)DeviceExtension + 381) = 50000;
  *((_DWORD *)DeviceExtension + 382) = 500000;
  *((_DWORD *)DeviceExtension + 383) = 10000;
  *((_QWORD *)DeviceExtension + 11) = v13;
  *((_WORD *)DeviceExtension + 640) = 100;
  *(_DWORD *)DeviceExtension = 1147757392;
  *((_QWORD *)DeviceExtension + 236) = v11;
  *((_DWORD *)DeviceExtension + 7) = *(_DWORD *)(a1 + 292);
  *((_DWORD *)DeviceExtension + 8) = a2;
  *((_QWORD *)DeviceExtension + 18) = a1;
  *((_QWORD *)DeviceExtension + 17) = *(_QWORD *)(a1 + 136);
  *(_DWORD *)(DeviceExtension + 62) = 458759;
  *((_QWORD *)DeviceExtension + 187) = 0LL;
  *((_QWORD *)DeviceExtension + 10) = PciFindOrCreateCfgAccessLog(
                                        (unsigned __int16)(*(_DWORD *)(a1 + 292) >> 8),
                                        *(_DWORD *)(a1 + 292),
                                        a2 & 0x1F,
                                        (unsigned __int8)a2 >> 5);
  PciProcessVsmProtection(DeviceExtension);
  PciBus_PowerReference(a1, 9, v15);
  IsProxyDevice = VmProxyIsProxyDevice((__int64)DeviceExtension, a4, &v66, (const wchar_t **)DeviceExtension + 248);
  if ( IsProxyDevice < 0 )
    goto LABEL_119;
  v16 = 0LL;
  if ( !v66 )
    v16 = 8LL;
  *((_QWORD *)DeviceExtension + 176) = v16 | *((_QWORD *)DeviceExtension + 176) & 0xFFFFFFFFFFFFFFF7uLL;
  IsProxyDevice = PciProcessDeviceIdData((__int64)DeviceExtension, a3);
  if ( IsProxyDevice < 0 )
    goto LABEL_119;
  IsProxyDevice = PciSaveCapabilityPointers(v17, &BitMapHeader);
  if ( IsProxyDevice < 0 )
    goto LABEL_119;
  if ( (unsigned __int8)PciOnPostPath(DeviceExtension) )
    *((_QWORD *)DeviceExtension + 176) |= 0x4000000uLL;
  IsProxyDevice = PciGetHackFlagsFromEM((__int64)v73);
  if ( IsProxyDevice < 0 )
    goto LABEL_119;
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v80);
  *((_QWORD *)DeviceExtension + 179) |= v80;
  PciMungeHackFlags();
  if ( PciDoNotEnumerate((__int64)DeviceExtension) )
  {
    IsProxyDevice = 0;
    goto LABEL_119;
  }
  *((_QWORD *)DeviceExtension + 16) = v73;
  _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x100uLL);
  *(_QWORD *)(DeviceExtension + 4) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 174);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 175);
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 5, 0x44696350u, 0, 0, 0x20u);
  KeInitializeTimer((PKTIMER)DeviceExtension + 18);
  KeInitializeDpc((PRKDPC)DeviceExtension + 19, (PKDEFERRED_ROUTINE)PciPowerDownDeviceTimerDpc, DeviceExtension);
  KeInitializeSpinLock((PKSPIN_LOCK)DeviceExtension + 231);
  DeviceExtension[1856] = 1;
  Timer = ExAllocateTimer(PciPowerUpDeviceTimerCallback, DeviceExtension, 4LL);
  *((_QWORD *)DeviceExtension + 140) = Timer;
  if ( !Timer )
  {
    IsProxyDevice = -1073741670;
    goto LABEL_119;
  }
  if ( PciKsrGetValidData((__int64)DeviceExtension, &v74, &v71) )
  {
    if ( *(_BYTE *)(v74 + 26) )
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x80000000000uLL);
  }
  else
  {
    v74 = 0LL;
  }
  PciApplyInitialHacks((__int64)DeviceExtension);
  IsProxyDevice = 0;
  if ( DeviceExtension[51] )
  {
    v19 = PciProcessPowerCapability((__int64)DeviceExtension);
    if ( v19 < 0 )
      IsProxyDevice = v19;
  }
  PciProcessHtCapabilities(DeviceExtension);
  if ( DeviceExtension[61] )
  {
    if ( !_bittest64((const signed __int64 *)DeviceExtension + 179, 0x34u) )
    {
      v47 = *((_QWORD *)DeviceExtension + 17);
      if ( (!v47
         || (*(_DWORD *)(v47 + 72) & 0x10) != 0
         || (PciSystemWideHackFlags & 0x80u) != 0
         || !BYTE1(WPP_MAIN_CB.Queue.Wcb.CurrentIrp))
        && !_bittest64((const signed __int64 *)(*((_QWORD *)DeviceExtension + 18) + 728LL), 0x25u) )
      {
        if ( PciFpbDefaultPolicy == 1 )
        {
          if ( (PciSystemWideHackFlags & 0x200000) == 0 )
            goto LABEL_21;
        }
        else if ( (PciSystemWideHackFlags & 0x100000) != 0 )
        {
          goto LABEL_21;
        }
        PciFpbPdoInitializeNode(DeviceExtension);
      }
    }
  }
LABEL_21:
  if ( IsProxyDevice >= 0 )
  {
    if ( DeviceExtension[48] == 1
      && _bittest64((const signed __int64 *)(*((_QWORD *)DeviceExtension + 18) + 728LL), 0x23u) )
    {
      PciUnconfigureTraditionalBusNumber((__int64)DeviceExtension);
      PciUnconfigureTraditionalMemoryWindows((__int64)DeviceExtension);
    }
    if ( *((_DWORD *)DeviceExtension + 274) == 1 )
    {
      PciBus_PowerReference(a1, 1, v20);
      *((_QWORD *)DeviceExtension + 172) = MEMORY[0xFFFFF78000000008];
    }
    PciGetSaveRestoreData((__int64)DeviceExtension, (__int64)&v85);
    v21 = v85;
    if ( (v85 & 4) == 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x100000000uLL);
      v21 = v85;
    }
    if ( (v21 & 1) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x10000000000uLL);
      v21 = v85;
    }
    if ( (v21 & 7) != 0 )
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x400uLL);
    v22 = DeviceExtension[48];
    if ( v22 == 1 || v22 == 2 )
    {
      PciReadDeviceConfig((__int64)DeviceExtension, &v67, 0x18u, 1u);
      v48 = PciAreBusNumbersConfigured(*((_QWORD *)DeviceExtension + 18), v67, (unsigned __int8)v86, HIBYTE(v86));
      if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[60] && (v85 & 0x8000000000000LL) == 0 || !v48 )
      {
        v86 = 0;
      }
      else
      {
        *((_WORD *)DeviceExtension + 544) = v86;
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 2uLL);
      }
    }
    v23 = *((_QWORD *)DeviceExtension + 18);
    if ( *(_QWORD *)(v23 + 144) )
    {
      if ( (*(_BYTE *)(v23 + 728) & 0x10) == 0 )
        goto LABEL_35;
      if ( *(_DWORD *)(v23 + 288) == 2 )
      {
        if ( !DeviceExtension[54] )
          goto LABEL_35;
      }
      else if ( *(_DWORD *)(v23 + 288) != 3 || !DeviceExtension[60] )
      {
        goto LABEL_35;
      }
    }
    else if ( !DeviceExtension[60] )
    {
LABEL_35:
      _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 176, 0xFFFFFFFFFFFEFFFFuLL);
LABEL_36:
      if ( DeviceExtension[41] == 1 && DeviceExtension[42] == 1 && (DeviceExtension[43] & 5) != 5 )
      {
        DeviceExtension[49] = 0;
        *((_DWORD *)DeviceExtension + 226) = 0;
      }
      else
      {
        PciReadDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)DeviceExtension + 49, 0x3Du, 1u);
        *((_DWORD *)DeviceExtension + 226) = 0;
        if ( DeviceExtension[49] )
        {
          v24 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 144LL);
          if ( !v24 || *(_BYTE *)(v24 + 12) != 2 )
          {
            HalReportedInterruptLine = PciGetHalReportedInterruptLine(DeviceExtension);
            if ( (unsigned __int8)(HalReportedInterruptLine - 1) <= 0xFDu )
            {
              *((_DWORD *)DeviceExtension + 226) = 1;
              DeviceExtension[908] = HalReportedInterruptLine;
            }
          }
        }
      }
      v68[0] = 1;
      IsProxyDevice = PciProcessInitialConfig((__int64)DeviceExtension, (__int64 *)a3, &v85, v68);
      if ( IsProxyDevice < 0 )
        goto LABEL_119;
      v26 = *((_QWORD *)DeviceExtension + 27) != 0LL;
      if ( DeviceExtension[60] )
      {
        if ( *(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          if ( (int)ExpressProcessNewPort(DeviceExtension, v74, &BitMapHeader) < 0 )
            DeviceExtension[60] = 0;
        }
        else
        {
          ExpressInitializeNewCompatibilityPort(DeviceExtension, &BitMapHeader);
        }
      }
      else if ( KeGetCurrentPrcb()->CpuVendor == 2
             && (*(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0)
             && !*(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 144LL)
             && !DeviceExtension[48]
             && DeviceExtension[41] == 3 )
      {
        DeviceExtension[1872] = 1;
        *((_DWORD *)DeviceExtension + 469) = 1;
      }
      PciCfgGetRawConfigSpaceRangesToCapture(DeviceExtension, &BitMapHeader);
      IsProxyDevice = PciCfgInitializeRecord((__int64)DeviceExtension, &BitMapHeader);
      if ( IsProxyDevice < 0 )
        goto LABEL_114;
      v27 = (_DWORD *)*((_QWORD *)DeviceExtension + 25);
      if ( v27 && *v27 == 6 || (v28 = (_DWORD *)*((_QWORD *)DeviceExtension + 24)) != 0LL && *v28 == 6 )
      {
        v30 = *(_DWORD *)(*((_QWORD *)DeviceExtension + 18) + 740LL);
      }
      else
      {
        v29 = *((_QWORD *)DeviceExtension + 18);
        if ( *(_QWORD *)(v29 + 144) )
          v30 = *(_DWORD *)(v29 + 740) + 1;
        else
          v30 = 0;
      }
      *((_DWORD *)DeviceExtension + 346) = v30;
      if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 )
      {
        if ( _bittest64((const signed __int64 *)DeviceExtension + 176, 0x22u) )
        {
          v43 = (_BYTE *)*((_QWORD *)DeviceExtension + 18);
          if ( (v43[728] & 1) != 0 )
          {
            DeviceExtension[1082] = v43[748];
            DeviceExtension[1083] = v43[749];
            v49 = *((_WORD *)DeviceExtension + 540);
            if ( v43[751] )
              v50 = v49 | 0x40;
            else
              v50 = v49 & 0xFFBF;
            *((_WORD *)DeviceExtension + 540) = v50;
            if ( v43[750] )
              v51 = v50 | 0x100;
            else
              v51 = v50 & 0xFEFF;
            *((_WORD *)DeviceExtension + 540) = v51;
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 1uLL);
          }
        }
      }
      v31 = 2LL;
      if ( DeviceExtension[51] )
      {
        HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
        if ( PciKsrBoot
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
        {
          LODWORD(DeviceObject) = *((_DWORD *)DeviceExtension + 8) & 0x1F;
          *(_DWORD *)Exclusive = *((_DWORD *)DeviceExtension + 7);
          WPP_RECORDER_SF_DDDDDL(
            *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 864LL),
            *((unsigned __int16 *)DeviceExtension + 19),
            (unsigned __int8)*((_DWORD *)DeviceExtension + 8) >> 5,
            0x15u,
            (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
            *(_QWORD *)Exclusive,
            DeviceObject,
            (unsigned __int8)*((_DWORD *)DeviceExtension + 8) >> 5,
            *((unsigned __int16 *)DeviceExtension + 18),
            *((unsigned __int16 *)DeviceExtension + 19),
            HardwarePowerState);
        }
        if ( HardwarePowerState != 1 )
        {
          IsProxyDevice = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, 1);
          if ( IsProxyDevice < 0 )
            goto LABEL_114;
          if ( !DeviceExtension[48]
            && *((_WORD *)DeviceExtension + 18) == 0x8086
            && DeviceExtension[41] == 12
            && DeviceExtension[42] == 3
            && DeviceExtension[43] == 48 )
          {
            PciReadDeviceConfig((__int64)DeviceExtension, v69, 4u, 2u);
            v70[0] = *(_WORD *)v69 | 4;
            PciWriteDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)v70, 4u, 2u);
            PciWriteDeviceConfig((__int64)DeviceExtension, v69, 4u, 2u);
          }
        }
      }
      else
      {
        HardwarePowerState = 1;
      }
      if ( (DeviceExtension[1432] & 0x10) == 0 )
      {
        if ( !v74
          || v71 <= 1
          || !_bittest64((const signed __int64 *)DeviceExtension + 176, 0x2Bu)
          && (v52 = *((_QWORD *)DeviceExtension + 25)) != 0
          && *(_WORD *)(v52 + 408)
          && v71 < 3 )
        {
          IsProxyDevice = PciDeviceCallCritical(
                            (__int64)DeviceExtension,
                            (unsigned int (__fastcall *)(_QWORD, _QWORD))PciProbeForRequirements,
                            0LL);
          if ( IsProxyDevice < 0 )
            goto LABEL_114;
        }
        else
        {
          v53 = (__int128 *)(DeviceExtension + 488);
          v54 = (__int128 *)(v74 + 32);
          v55 = 3LL;
          do
          {
            v53 += 8;
            v56 = *v54;
            v54 += 8;
            *(v53 - 8) = v56;
            *(v53 - 7) = *(v54 - 7);
            *(v53 - 6) = *(v54 - 6);
            *(v53 - 5) = *(v54 - 5);
            *(v53 - 4) = *(v54 - 4);
            *(v53 - 3) = *(v54 - 3);
            *(v53 - 2) = *(v54 - 2);
            *(v53 - 1) = *(v54 - 1);
            --v55;
          }
          while ( v55 );
          *v53 = *v54;
          v53[1] = v54[1];
        }
        IsProxyDevice = PciGetInterruptRequirement(DeviceExtension, DeviceExtension + 1008);
        if ( IsProxyDevice < 0 )
          goto LABEL_114;
      }
      if ( DeviceExtension[59] && _bittest64((const signed __int64 *)DeviceExtension + 179, 0x29u) )
        PciProgramHtMsiMapCapability((__int64)DeviceExtension);
      if ( !_bittest64((const signed __int64 *)DeviceExtension + 176, 0x2Bu) || DeviceExtension[48] )
      {
        if ( DeviceExtension[57] )
          PciMaskMsiXInterrupt((__int64)DeviceExtension);
        if ( DeviceExtension[56] )
          PciMaskMsiInterrupt((__int64)DeviceExtension);
      }
      if ( HardwarePowerState == 1
        || (IsProxyDevice = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, HardwarePowerState),
            IsProxyDevice >= 0) )
      {
        if ( v74 && v71 > 1 )
        {
          v57 = DeviceExtension + 224;
          v58 = (__int128 *)(v74 + 448);
          v59 = 2LL;
          do
          {
            v57 += 32;
            v60 = *v58;
            v58 += 8;
            *((_OWORD *)v57 - 8) = v60;
            *((_OWORD *)v57 - 7) = *(v58 - 7);
            *((_OWORD *)v57 - 6) = *(v58 - 6);
            *((_OWORD *)v57 - 5) = *(v58 - 5);
            *((_OWORD *)v57 - 4) = *(v58 - 4);
            *((_OWORD *)v57 - 3) = *(v58 - 3);
            *((_OWORD *)v57 - 2) = *(v58 - 2);
            *((_OWORD *)v57 - 1) = *(v58 - 1);
            --v59;
          }
          while ( v59 );
          *v57 = *(_DWORD *)v58;
        }
        else
        {
          (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 180) + 8LL))(
            DeviceExtension,
            DeviceExtension + 224);
        }
        v33 = (__int128 *)(DeviceExtension + 224);
        if ( PciDeviceHasBootConfiguration((__int64)DeviceExtension) )
          _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x400000000000uLL);
        if ( (PciSystemWideHackFlags & 0x20000) != 0
          || v26
          || !*((_QWORD *)DeviceExtension + 27)
          || (v61 = *(_QWORD *)a3,
              HIDWORD(v87) = *(_DWORD *)(a3 + 8),
              LOWORD(v88) = *(_WORD *)(a3 + 12),
              *(_QWORD *)((char *)&v87 + 4) = v61,
              *((_QWORD *)&v88 + 1) = *((_QWORD *)DeviceExtension + 27),
              IsProxyDevice = PciSaveSlotInformation(
                                (__int64)DeviceExtension,
                                (wchar_t *)L"SlotPersistentInfo",
                                0x26u,
                                0,
                                0x20u,
                                &v87),
              IsProxyDevice >= 0) )
        {
          if ( !v68[0] )
            goto LABEL_91;
          *(_QWORD *)((char *)&Data[1] + 6) = *((_QWORD *)DeviceExtension + 135);
          v34 = *(_QWORD *)a3;
          HIWORD(Data[2]) = *((_WORD *)DeviceExtension + 544);
          LODWORD(Data[1]) = *(_DWORD *)(a3 + 8);
          WORD2(Data[1]) = *(_WORD *)(a3 + 12);
          Data[0] = v34;
          if ( (*((_DWORD *)DeviceExtension + 358) & 0x800LL) != 0 )
          {
            memset(&Data[3], 0, 0x104uLL);
          }
          else
          {
            v35 = &Data[3];
            do
            {
              v35 += 32;
              v36 = *v33;
              v33 += 8;
              *((_OWORD *)v35 - 8) = v36;
              *((_OWORD *)v35 - 7) = *(v33 - 7);
              *((_OWORD *)v35 - 6) = *(v33 - 6);
              *((_OWORD *)v35 - 5) = *(v33 - 5);
              *((_OWORD *)v35 - 4) = *(v33 - 4);
              *((_OWORD *)v35 - 3) = *(v33 - 3);
              *((_OWORD *)v35 - 2) = *(v33 - 2);
              *((_OWORD *)v35 - 1) = *(v33 - 1);
              --v31;
            }
            while ( v31 );
            *v35 = *(_DWORD *)v33;
          }
          HIDWORD(Data[35]) = 0;
          v37 = DeviceExtension[48];
          if ( v37 != 1 && v37 != 2 )
            goto LABEL_81;
          IsProxyDevice = PciDeviceRequirementsToBridgeRequirements(DeviceExtension, DeviceExtension + 488, v90);
          if ( IsProxyDevice >= 0 )
          {
            v62 = HIDWORD(Data[35]);
            if ( v90[64] )
            {
              v62 = HIDWORD(Data[35]) | 1;
              HIDWORD(Data[35]) |= 1u;
            }
            if ( v90[0] )
            {
              v62 |= 2u;
              HIDWORD(Data[35]) = v62;
            }
            if ( v90[32] )
              HIDWORD(Data[35]) = v62 | 4;
LABEL_81:
            v38 = *((_QWORD *)DeviceExtension + 18);
            memset(&ObjectAttributes, 0, 44);
            DeviceRegKey = 0LL;
            ValueName = 0LL;
            KeyHandle = 0LL;
            IsProxyDevice = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v38 + 280), 1u, 0x20006u, &DeviceRegKey);
            if ( IsProxyDevice >= 0 )
            {
              ValueName.Buffer = (wchar_t *)L"BiosConfig";
              ObjectAttributes.RootDirectory = DeviceRegKey;
              ObjectAttributes.ObjectName = &ValueName;
              *(_DWORD *)&ValueName.Length = 1441812;
              ObjectAttributes.Length = 48;
              ObjectAttributes.Attributes = 576;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              IsProxyDevice = ZwCreateKey(&KeyHandle, 0x20006u, &ObjectAttributes, 0, 0LL, 1u, 0LL);
              if ( IsProxyDevice >= 0 )
              {
                if ( KeyHandle )
                {
                  DeviceCharacteristics[0] = (*((_DWORD *)DeviceExtension + 8) >> 5) & 7;
                  IsProxyDevice = RtlStringCbPrintfW(
                                    v91,
                                    0x1CuLL,
                                    L"DEV_%02x&FUN_%02x",
                                    *((_DWORD *)DeviceExtension + 8) & 0x1F,
                                    *(_QWORD *)DeviceCharacteristics);
                  if ( IsProxyDevice >= 0 )
                  {
                    RtlInitUnicodeString(&ValueName, (PCWSTR)v91);
                    IsProxyDevice = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, Data, 0x120u);
                  }
                }
              }
            }
            if ( DeviceRegKey )
              ZwClose(DeviceRegKey);
            if ( KeyHandle )
              ZwClose(KeyHandle);
            if ( IsProxyDevice >= 0 )
            {
LABEL_91:
              v39 = DeviceExtension[41];
              if ( v39 )
              {
                if ( v39 != 3 || DeviceExtension[42] )
                {
LABEL_93:
                  if ( (unsigned __int8)PciIsThunderboltDevice(DeviceExtension) )
                    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x8000000000uLL);
                  *((_DWORD *)DeviceExtension + 355) ^= (*((_DWORD *)DeviceExtension + 355) ^ *(_DWORD *)(a1 + 744)) & 1;
                  PciD3ColdAuxPowerAndTimingDeviceInfoInit((__int64)DeviceExtension);
                  PciBus_PowerReference(a1, 0, v40);
                  PciBus_PowerReference(a1, 4, v41);
                  v73->Flags &= ~0x80u;
                  PciDebugDevicePowerCallbackRegister((__int64)DeviceExtension);
                  *v82 = DeviceExtension;
                  PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
                  ExFreePoolWithTag(P, 0x42696350u);
                  return 0LL;
                }
              }
              else if ( DeviceExtension[42] != 1 )
              {
                goto LABEL_93;
              }
              PciRegisterVideoAdapterBus((__int64)DeviceExtension);
              goto LABEL_93;
            }
          }
        }
      }
LABEL_114:
      v11 = v72;
      goto LABEL_119;
    }
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x10000uLL);
    goto LABEL_36;
  }
LABEL_119:
  v44 = (void *)*((_QWORD *)DeviceExtension + 25);
  if ( v44 )
    ExpressDestroyPort(v44);
  v45 = (_QWORD *)*((_QWORD *)DeviceExtension + 24);
  if ( v45 )
    ExpressDestroyCompatibilityPort(v45);
  PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
  v46 = *((_QWORD *)DeviceExtension + 140);
  if ( v46 )
    ExDeleteTimer(v46, 0LL, 0LL, 0LL);
  if ( *((_QWORD *)DeviceExtension + 9) )
    PciCfgDestroyRecord(DeviceExtension);
  v10 = WorkItem;
LABEL_128:
  if ( v73 )
    IoDeleteDevice(v73);
  if ( v10 )
    IoFreeWorkItem(v10);
  if ( v11 )
    IoFreeWorkItem(v11);
  ExFreePoolWithTag(P, 0x42696350u);
  *v82 = 0LL;
  return (unsigned int)IsProxyDevice;
}
