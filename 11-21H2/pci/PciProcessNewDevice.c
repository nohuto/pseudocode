/*
 * XREFs of PciProcessNewDevice @ 0x1C004F0C0
 * Callers:
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C0002590 (RtlStringCbPrintfW.c)
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     PciMaskMsiInterrupt @ 0x1C0002EB4 (PciMaskMsiInterrupt.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciGetSaveRestoreData @ 0x1C00037DC (PciGetSaveRestoreData.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x1C0003F60 (PciKsrGetValidData.c)
 *     PciFindOrCreateCfgAccessLog @ 0x1C0007230 (PciFindOrCreateCfgAccessLog.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciDeviceCallCritical @ 0x1C0007EE0 (PciDeviceCallCritical.c)
 *     PciRegisterVideoAdapterBus @ 0x1C000AC24 (PciRegisterVideoAdapterBus.c)
 *     PciGetHackFlagsFromEM @ 0x1C000B924 (PciGetHackFlagsFromEM.c)
 *     PciMungeHackFlags @ 0x1C000BB40 (PciMungeHackFlags.c)
 *     PciDoNotEnumerate @ 0x1C000C2A0 (PciDoNotEnumerate.c)
 *     PciProcessDeviceIdData @ 0x1C000C39C (PciProcessDeviceIdData.c)
 *     PciApplyHPX @ 0x1C000CBD8 (PciApplyHPX.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x1C000CC08 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     PciGetHackFlagsFromRegistry @ 0x1C000CEFC (PciGetHackFlagsFromRegistry.c)
 *     PciGetHardwarePowerState @ 0x1C000D084 (PciGetHardwarePowerState.c)
 *     PciMaskMsiXInterrupt @ 0x1C000DD80 (PciMaskMsiXInterrupt.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 *     ExpressDestroyCompatibilityPort @ 0x1C002032C (ExpressDestroyCompatibilityPort.c)
 *     ExpressDestroyPort @ 0x1C0020360 (ExpressDestroyPort.c)
 *     PciProgramHtMsiMapCapability @ 0x1C0025258 (PciProgramHtMsiMapCapability.c)
 *     PciSaveSlotInformation @ 0x1C004CA54 (PciSaveSlotInformation.c)
 *     PciProcessInitialConfig @ 0x1C004CC14 (PciProcessInitialConfig.c)
 *     PciCfgGetRawConfigSpaceRangesToCapture @ 0x1C004D4DC (PciCfgGetRawConfigSpaceRangesToCapture.c)
 *     PciApplyInitialHacks @ 0x1C004EDE8 (PciApplyInitialHacks.c)
 *     PciDeviceHasBootConfiguration @ 0x1C004EF34 (PciDeviceHasBootConfiguration.c)
 *     PciProcessPowerCapability @ 0x1C00509E8 (PciProcessPowerCapability.c)
 *     PciSaveCapabilityPointers @ 0x1C0050BB0 (PciSaveCapabilityPointers.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0052720 (PciSetHardwarePowerStatePassive.c)
 *     PciDeviceRequirementsToBridgeRequirements @ 0x1C0056E8C (PciDeviceRequirementsToBridgeRequirements.c)
 *     PciIsThunderboltDevice @ 0x1C005A3DC (PciIsThunderboltDevice.c)
 *     PciCfgInitializeRecord @ 0x1C005AB00 (PciCfgInitializeRecord.c)
 *     PciOnPostPath @ 0x1C005AF28 (PciOnPostPath.c)
 *     PciProcessHtCapabilities @ 0x1C005BD8C (PciProcessHtCapabilities.c)
 *     ExpressProcessNewPort @ 0x1C005BF6C (ExpressProcessNewPort.c)
 *     PciGetInterruptRequirement @ 0x1C005C8C0 (PciGetInterruptRequirement.c)
 *     PciProcessVsmProtection @ 0x1C005D6A0 (PciProcessVsmProtection.c)
 *     PciIsExtendedConfigAvailable @ 0x1C005DAD4 (PciIsExtendedConfigAvailable.c)
 *     VmProxyIsProxyDevice @ 0x1C005DB84 (VmProxyIsProxyDevice.c)
 *     PciGetHalReportedInterruptLine @ 0x1C005DC60 (PciGetHalReportedInterruptLine.c)
 *     PciDebugDevicePowerCallbackRegister @ 0x1C005DD2C (PciDebugDevicePowerCallbackRegister.c)
 *     PciAreBusNumbersConfigured @ 0x1C005F018 (PciAreBusNumbersConfigured.c)
 *     PciCfgDestroyRecord @ 0x1C0069F98 (PciCfgDestroyRecord.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C006CBD8 (ExpressInitializeNewCompatibilityPort.c)
 *     PciFpbPdoInitializeNode @ 0x1C006ED6C (PciFpbPdoInitializeNode.c)
 *     PciUnconfigureTraditionalBusNumber @ 0x1C0076CC8 (PciUnconfigureTraditionalBusNumber.c)
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, int a2, __int16 *a3, __int64 a4, char **a5)
{
  void *Pool2; // rax
  struct _IO_WORKITEM *v10; // rdi
  struct _IO_WORKITEM *v11; // r12
  int IsProxyDevice; // esi
  PIO_WORKITEM v13; // rax
  char *DeviceExtension; // rdi
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 Timer; // rax
  int v20; // eax
  char v21; // al
  __int64 v22; // rcx
  char HalReportedInterruptLine; // al
  bool v24; // r12
  __int64 v25; // r13
  _DWORD *v26; // rax
  _DWORD *v27; // rax
  __int64 v28; // rax
  int v29; // ecx
  __int64 v30; // r14
  unsigned int HardwarePowerState; // ebx
  __int128 *v32; // rbx
  __int16 *v33; // r13
  __int64 v34; // xmm0_8
  _DWORD *v35; // rcx
  __int128 v36; // xmm0
  char v38; // al
  _BYTE *v39; // rcx
  int v40; // eax
  _QWORD *v41; // rcx
  _QWORD *v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  char v45; // al
  __int16 v46; // cx
  __int16 v47; // dx
  __int16 v48; // cx
  __int64 v49; // rax
  __int128 *v50; // rax
  __int64 v51; // rdx
  __int128 *v52; // rcx
  __int128 v53; // xmm0
  __int128 *v54; // r13
  _DWORD *v55; // rcx
  __int64 v56; // rax
  __int128 v57; // xmm0
  __int64 v58; // xmm0_8
  char v59; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int8 v60; // [rsp+41h] [rbp-BFh] BYREF
  char v61[2]; // [rsp+42h] [rbp-BEh] BYREF
  unsigned __int8 v62[4]; // [rsp+44h] [rbp-BCh] BYREF
  __int16 v63[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v64; // [rsp+4Ch] [rbp-B4h]
  __int64 v65; // [rsp+50h] [rbp-B0h]
  PIO_WORKITEM v66; // [rsp+58h] [rbp-A8h]
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-A0h] BYREF
  __int16 *v68; // [rsp+68h] [rbp-98h]
  _RTL_BITMAP BitMapHeader; // [rsp+70h] [rbp-90h] BYREF
  PIO_WORKITEM WorkItem; // [rsp+80h] [rbp-80h]
  __int64 v71; // [rsp+88h] [rbp-78h] BYREF
  PVOID P; // [rsp+90h] [rbp-70h]
  char **v73; // [rsp+98h] [rbp-68h]
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v75; // [rsp+B0h] [rbp-50h]
  __int64 v76; // [rsp+B8h] [rbp-48h]
  __int128 v77; // [rsp+C0h] [rbp-40h]
  int v78; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v79; // [rsp+D4h] [rbp-2Ch]
  int v80; // [rsp+DCh] [rbp-24h]
  __int128 v81; // [rsp+E0h] [rbp-20h]
  __int64 v82; // [rsp+F0h] [rbp-10h]
  __int64 v83; // [rsp+100h] [rbp+0h] BYREF
  __int16 v84; // [rsp+108h] [rbp+8h]
  __int128 v85; // [rsp+110h] [rbp+10h] BYREF
  __int128 v86; // [rsp+120h] [rbp+20h]
  _QWORD v87[36]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v88[160]; // [rsp+250h] [rbp+150h] BYREF
  wchar_t pszDest[32]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v68 = a3;
  v73 = a5;
  memset(v88, 0, 0x99uLL);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_WORD *)v62 = 0;
  v63[0] = 0;
  memset(v87, 0, sizeof(v87));
  v64 = 0;
  v71 = 0LL;
  v83 = 0LL;
  v84 = 0;
  DeviceObject = 0LL;
  v85 = 0LL;
  v60 = 0;
  v86 = 0LL;
  DestinationString = 0LL;
  Pool2 = (void *)ExAllocatePool2(256LL, 512LL, 1114202960LL);
  P = Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  RtlInitializeBitMap(&BitMapHeader, (PULONG)Pool2, 0x1000u);
  RtlSetAllBits(&BitMapHeader);
  v59 = 0;
  v65 = 0LL;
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
                    0x7B8u,
                    &DestinationString,
                    0x22u,
                    0,
                    0,
                    &DeviceObject);
  if ( IsProxyDevice < 0 )
    goto LABEL_127;
  WorkItem = IoAllocateWorkItem(DeviceObject);
  v10 = WorkItem;
  if ( !WorkItem )
    goto LABEL_127;
  v66 = IoAllocateWorkItem(DeviceObject);
  v11 = v66;
  if ( !v66 )
    goto LABEL_127;
  v13 = WorkItem;
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
  DeviceExtension[1282] &= 0xF0u;
  *((_QWORD *)DeviceExtension + 11) = v13;
  *((_WORD *)DeviceExtension + 640) = 100;
  *((_DWORD *)DeviceExtension + 376) = 100000;
  *((_DWORD *)DeviceExtension + 377) = 150000;
  *((_DWORD *)DeviceExtension + 378) = 100000;
  *((_DWORD *)DeviceExtension + 379) = 100000;
  *((_DWORD *)DeviceExtension + 380) = 100000;
  *((_DWORD *)DeviceExtension + 381) = 50000;
  *((_DWORD *)DeviceExtension + 382) = 500000;
  *((_DWORD *)DeviceExtension + 383) = 10000;
  *(_DWORD *)DeviceExtension = 1147757392;
  *((_QWORD *)DeviceExtension + 236) = v11;
  *((_DWORD *)DeviceExtension + 7) = *(_DWORD *)(a1 + 292);
  *((_DWORD *)DeviceExtension + 8) = a2;
  *((_QWORD *)DeviceExtension + 18) = a1;
  *((_QWORD *)DeviceExtension + 17) = *(_QWORD *)(a1 + 136);
  *((_QWORD *)DeviceExtension + 187) = 0LL;
  *(_DWORD *)(DeviceExtension + 62) = 458759;
  *((_QWORD *)DeviceExtension + 10) = PciFindOrCreateCfgAccessLog(
                                        (unsigned __int16)(*(_DWORD *)(a1 + 292) >> 8),
                                        *(_DWORD *)(a1 + 292),
                                        a2 & 0x1F,
                                        (unsigned __int8)a2 >> 5);
  PciProcessVsmProtection(DeviceExtension);
  PciBus_PowerReference(a1, 9);
  IsProxyDevice = VmProxyIsProxyDevice(DeviceExtension, a4, &v59);
  if ( IsProxyDevice >= 0 )
  {
    v15 = 0LL;
    if ( !v59 )
      v15 = 8LL;
    *((_QWORD *)DeviceExtension + 176) = v15 | *((_QWORD *)DeviceExtension + 176) & 0xFFFFFFFFFFFFFFF7uLL;
    IsProxyDevice = PciProcessDeviceIdData((__int64)DeviceExtension, a3);
    if ( IsProxyDevice >= 0 )
    {
      IsProxyDevice = PciSaveCapabilityPointers(v16, &BitMapHeader);
      if ( IsProxyDevice >= 0 )
      {
        if ( (unsigned __int8)PciOnPostPath(DeviceExtension) )
          *((_QWORD *)DeviceExtension + 176) |= 0x4000000uLL;
        IsProxyDevice = PciGetHackFlagsFromEM((__int64)DeviceObject);
        if ( IsProxyDevice >= 0 )
        {
          PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v71);
          *((_QWORD *)DeviceExtension + 179) |= v71;
          PciMungeHackFlags((__int64)DeviceExtension, v17, v18);
          if ( PciDoNotEnumerate((__int64)DeviceExtension) )
          {
            IsProxyDevice = 0;
            goto LABEL_118;
          }
          *((_QWORD *)DeviceExtension + 16) = DeviceObject;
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
            goto LABEL_118;
          }
          if ( PciKsrGetValidData((__int64)DeviceExtension) )
          {
            if ( *(_BYTE *)(v65 + 26) )
              _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x80000000000uLL);
          }
          else
          {
            v65 = 0LL;
          }
          PciApplyInitialHacks((__int64)DeviceExtension);
          IsProxyDevice = 0;
          if ( DeviceExtension[51] )
          {
            v20 = PciProcessPowerCapability(DeviceExtension);
            if ( v20 < 0 )
              IsProxyDevice = v20;
          }
          PciProcessHtCapabilities(DeviceExtension);
          if ( DeviceExtension[61] )
          {
            if ( !_bittest64((const signed __int64 *)DeviceExtension + 179, 0x34u) )
            {
              v44 = *((_QWORD *)DeviceExtension + 17);
              if ( (!v44
                 || (PciSystemWideHackFlags & 0x80u) != 0
                 || (*(_DWORD *)(v44 + 72) & 0x10) != 0
                 || !LOBYTE(WPP_MAIN_CB.Queue.Wcb.CurrentIrp))
                && !_bittest64((const signed __int64 *)(*((_QWORD *)DeviceExtension + 18) + 728LL), 0x25u) )
              {
                if ( PciFpbDefaultPolicy == 1 )
                {
                  if ( (PciSystemWideHackFlags & 0x200000) != 0 )
                    goto LABEL_146;
                }
                else if ( (PciSystemWideHackFlags & 0x100000) == 0 )
                {
LABEL_146:
                  PciFpbPdoInitializeNode(DeviceExtension);
                }
              }
            }
          }
          if ( IsProxyDevice < 0 )
            goto LABEL_118;
          if ( DeviceExtension[48] == 1
            && _bittest64((const signed __int64 *)(*((_QWORD *)DeviceExtension + 18) + 728LL), 0x23u) )
          {
            PciUnconfigureTraditionalBusNumber(DeviceExtension);
            v75 = 0LL;
            v76 = 0LL;
            v77 = 0LL;
            v81 = 0LL;
            v82 = 0LL;
            v78 = 65520;
            v79 = 65520LL;
            v80 = 0;
            PciWriteDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)&v78, 0x20u, 0x10u);
          }
          if ( *((_DWORD *)DeviceExtension + 274) == 1 )
          {
            PciBus_PowerReference(a1, 1);
            *((_QWORD *)DeviceExtension + 172) = MEMORY[0xFFFFF78000000008];
          }
          PciGetSaveRestoreData((__int64)DeviceExtension, (__int64)&v83);
          v21 = v83;
          if ( (v83 & 4) == 0 )
          {
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x100000000uLL);
            v21 = v83;
          }
          if ( (v21 & 1) != 0 )
          {
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x10000000000uLL);
            v21 = v83;
          }
          if ( (v21 & 7) != 0 )
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x400uLL);
          if ( (unsigned __int8)(DeviceExtension[48] - 1) <= 1u )
          {
            PciReadDeviceConfig((__int64)DeviceExtension, &v60, 0x18u, 1u);
            v38 = PciAreBusNumbersConfigured(*((_QWORD *)DeviceExtension + 18), v60, (unsigned __int8)v84, HIBYTE(v84));
            if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[60] && (v83 & 0x8000000000000LL) == 0 || !v38 )
            {
              v84 = 0;
            }
            else
            {
              *((_WORD *)DeviceExtension + 544) = v84;
              _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 2uLL);
            }
          }
          if ( (unsigned __int8)PciIsExtendedConfigAvailable(DeviceExtension) )
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x10000uLL);
          else
            _InterlockedAnd64((volatile signed __int64 *)DeviceExtension + 176, 0xFFFFFFFFFFFEFFFFuLL);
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
              v22 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 144LL);
              if ( !v22 || *(_BYTE *)(v22 + 12) != 2 )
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
          v61[0] = 1;
          IsProxyDevice = PciProcessInitialConfig((__int64)DeviceExtension, (__int64 *)a3, &v83, v61);
          if ( IsProxyDevice < 0 )
            goto LABEL_118;
          v24 = *((_QWORD *)DeviceExtension + 27) != 0LL;
          if ( DeviceExtension[60] )
          {
            if ( *(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0 )
            {
              v25 = v65;
              if ( (int)ExpressProcessNewPort(DeviceExtension, v65, &BitMapHeader) < 0 )
                DeviceExtension[60] = 0;
LABEL_48:
              PciCfgGetRawConfigSpaceRangesToCapture((__int64)DeviceExtension, &BitMapHeader);
              IsProxyDevice = PciCfgInitializeRecord(DeviceExtension, &BitMapHeader);
              if ( IsProxyDevice >= 0 )
              {
                v26 = (_DWORD *)*((_QWORD *)DeviceExtension + 25);
                if ( v26 && *v26 == 6 || (v27 = (_DWORD *)*((_QWORD *)DeviceExtension + 24)) != 0LL && *v27 == 6 )
                {
                  v29 = *(_DWORD *)(*((_QWORD *)DeviceExtension + 18) + 740LL);
                }
                else
                {
                  v28 = *((_QWORD *)DeviceExtension + 18);
                  if ( *(_QWORD *)(v28 + 144) )
                    v29 = *(_DWORD *)(v28 + 740) + 1;
                  else
                    v29 = 0;
                }
                *((_DWORD *)DeviceExtension + 346) = v29;
                if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 )
                {
                  if ( _bittest64((const signed __int64 *)DeviceExtension + 176, 0x22u) )
                  {
                    v39 = (_BYTE *)*((_QWORD *)DeviceExtension + 18);
                    if ( (v39[728] & 1) != 0 )
                    {
                      DeviceExtension[1082] = v39[748];
                      DeviceExtension[1083] = v39[749];
                      if ( v39[751] )
                        *((_WORD *)DeviceExtension + 540) |= 0x40u;
                      else
                        *((_WORD *)DeviceExtension + 540) &= ~0x40u;
                      v45 = v39[750];
                      v46 = *((_WORD *)DeviceExtension + 540);
                      v47 = v46 | 0x100;
                      v48 = v46 & 0xFEFF;
                      if ( !v45 )
                        v47 = v48;
                      *((_WORD *)DeviceExtension + 540) = v47;
                      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 1uLL);
                      v25 = v65;
                    }
                  }
                }
                v30 = 2LL;
                if ( DeviceExtension[51] )
                {
                  HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
                  if ( HardwarePowerState != 1 )
                  {
                    IsProxyDevice = PciSetHardwarePowerStatePassive(DeviceExtension, 1LL);
                    if ( IsProxyDevice < 0 )
                      goto LABEL_115;
                    if ( !DeviceExtension[48]
                      && *((_WORD *)DeviceExtension + 18) == 0x8086
                      && DeviceExtension[41] == 12
                      && DeviceExtension[42] == 3
                      && DeviceExtension[43] == 48 )
                    {
                      PciReadDeviceConfig((__int64)DeviceExtension, v62, 4u, 2u);
                      v63[0] = *(_WORD *)v62 | 4;
                      PciWriteDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)v63, 4u, 2u);
                      PciWriteDeviceConfig((__int64)DeviceExtension, v62, 4u, 2u);
                    }
                  }
                }
                else
                {
                  HardwarePowerState = 1;
                }
                if ( (DeviceExtension[1432] & 0x10) == 0 )
                {
                  if ( !v25
                    || v64 <= 1
                    || !_bittest64((const signed __int64 *)DeviceExtension + 176, 0x2Bu)
                    && (v49 = *((_QWORD *)DeviceExtension + 25)) != 0
                    && *(_WORD *)(v49 + 408)
                    && v64 < 3 )
                  {
                    IsProxyDevice = PciDeviceCallCritical(
                                      (__int64)DeviceExtension,
                                      (unsigned int (__fastcall *)(_QWORD, _QWORD))PciProbeForRequirements,
                                      0LL);
                    if ( IsProxyDevice < 0 )
                      goto LABEL_115;
                  }
                  else
                  {
                    v50 = (__int128 *)(DeviceExtension + 488);
                    v51 = 3LL;
                    v52 = (__int128 *)(v25 + 32);
                    do
                    {
                      v50 += 8;
                      v53 = *v52;
                      v52 += 8;
                      *(v50 - 8) = v53;
                      *(v50 - 7) = *(v52 - 7);
                      *(v50 - 6) = *(v52 - 6);
                      *(v50 - 5) = *(v52 - 5);
                      *(v50 - 4) = *(v52 - 4);
                      *(v50 - 3) = *(v52 - 3);
                      *(v50 - 2) = *(v52 - 2);
                      *(v50 - 1) = *(v52 - 1);
                      --v51;
                    }
                    while ( v51 );
                    *v50 = *v52;
                    v50[1] = v52[1];
                  }
                  IsProxyDevice = PciGetInterruptRequirement(DeviceExtension, DeviceExtension + 1008);
                  if ( IsProxyDevice < 0 )
                    goto LABEL_115;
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
                  || (IsProxyDevice = PciSetHardwarePowerStatePassive(DeviceExtension, HardwarePowerState),
                      IsProxyDevice >= 0) )
                {
                  if ( v25 && v64 > 1 )
                  {
                    v32 = (__int128 *)(DeviceExtension + 224);
                    v54 = (__int128 *)(v25 + 448);
                    v55 = DeviceExtension + 224;
                    v56 = 2LL;
                    do
                    {
                      v55 += 32;
                      v57 = *v54;
                      v54 += 8;
                      *((_OWORD *)v55 - 8) = v57;
                      *((_OWORD *)v55 - 7) = *(v54 - 7);
                      *((_OWORD *)v55 - 6) = *(v54 - 6);
                      *((_OWORD *)v55 - 5) = *(v54 - 5);
                      *((_OWORD *)v55 - 4) = *(v54 - 4);
                      *((_OWORD *)v55 - 3) = *(v54 - 3);
                      *((_OWORD *)v55 - 2) = *(v54 - 2);
                      *((_OWORD *)v55 - 1) = *(v54 - 1);
                      --v56;
                    }
                    while ( v56 );
                    *v55 = *(_DWORD *)v54;
                  }
                  else
                  {
                    v32 = (__int128 *)(DeviceExtension + 224);
                    (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 180) + 8LL))(
                      DeviceExtension,
                      DeviceExtension + 224);
                  }
                  if ( PciDeviceHasBootConfiguration((__int64)DeviceExtension) )
                    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x400000000000uLL);
                  v33 = v68;
                  if ( (PciSystemWideHackFlags & 0x20000) != 0
                    || v24
                    || !*((_QWORD *)DeviceExtension + 27)
                    || (v58 = *(_QWORD *)v68,
                        HIDWORD(v85) = *((_DWORD *)v68 + 2),
                        LOWORD(v86) = v68[6],
                        *(_QWORD *)((char *)&v85 + 4) = v58,
                        *((_QWORD *)&v86 + 1) = *((_QWORD *)DeviceExtension + 27),
                        IsProxyDevice = PciSaveSlotInformation(
                                          (__int64)DeviceExtension,
                                          (wchar_t *)L"SlotPersistentInfo",
                                          0x26u,
                                          0,
                                          0x20u,
                                          &v85),
                        IsProxyDevice >= 0) )
                  {
                    if ( !v61[0] )
                      goto LABEL_82;
                    *(_QWORD *)((char *)&v87[1] + 6) = *((_QWORD *)DeviceExtension + 135);
                    v34 = *(_QWORD *)v33;
                    HIWORD(v87[2]) = *((_WORD *)DeviceExtension + 544);
                    LODWORD(v87[1]) = *((_DWORD *)v33 + 2);
                    WORD2(v87[1]) = v33[6];
                    v87[0] = v34;
                    if ( (*((_DWORD *)DeviceExtension + 358) & 0x800LL) != 0 )
                    {
                      memset(&v87[3], 0, 0x104uLL);
                    }
                    else
                    {
                      v35 = &v87[3];
                      do
                      {
                        v35 += 32;
                        v36 = *v32;
                        v32 += 8;
                        *((_OWORD *)v35 - 8) = v36;
                        *((_OWORD *)v35 - 7) = *(v32 - 7);
                        *((_OWORD *)v35 - 6) = *(v32 - 6);
                        *((_OWORD *)v35 - 5) = *(v32 - 5);
                        *((_OWORD *)v35 - 4) = *(v32 - 4);
                        *((_OWORD *)v35 - 3) = *(v32 - 3);
                        *((_OWORD *)v35 - 2) = *(v32 - 2);
                        *((_OWORD *)v35 - 1) = *(v32 - 1);
                        --v30;
                      }
                      while ( v30 );
                      *v35 = *(_DWORD *)v32;
                    }
                    HIDWORD(v87[35]) = 0;
                    if ( (unsigned __int8)(DeviceExtension[48] - 1) > 1u )
                      goto LABEL_81;
                    IsProxyDevice = PciDeviceRequirementsToBridgeRequirements(
                                      DeviceExtension,
                                      DeviceExtension + 488,
                                      v88);
                    if ( IsProxyDevice >= 0 )
                    {
                      v40 = HIDWORD(v87[35]);
                      if ( v88[64] )
                      {
                        v40 = HIDWORD(v87[35]) | 1;
                        HIDWORD(v87[35]) |= 1u;
                      }
                      if ( v88[0] )
                      {
                        v40 |= 2u;
                        HIDWORD(v87[35]) = v40;
                      }
                      if ( v88[32] )
                        HIDWORD(v87[35]) = v40 | 4;
LABEL_81:
                      IsProxyDevice = PciSaveSlotInformation(
                                        (__int64)DeviceExtension,
                                        (wchar_t *)L"BiosConfig",
                                        0x16u,
                                        1,
                                        0x120u,
                                        v87);
                      if ( IsProxyDevice >= 0 )
                      {
LABEL_82:
                        if ( *(_WORD *)(DeviceExtension + 41) == 256 || DeviceExtension[41] == 3 && !DeviceExtension[42] )
                          PciRegisterVideoAdapterBus((__int64)DeviceExtension);
                        if ( (unsigned __int8)PciIsThunderboltDevice(DeviceExtension) )
                          _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x8000000000uLL);
                        *((_DWORD *)DeviceExtension + 355) ^= (*((_DWORD *)DeviceExtension + 355) ^ *(_DWORD *)(a1 + 744)) & 1;
                        PciD3ColdAuxPowerAndTimingDeviceInfoInit((__int64)DeviceExtension);
                        PciBus_PowerReference(a1, 0);
                        PciBus_PowerReference(a1, 4);
                        DeviceObject->Flags &= ~0x80u;
                        PciDebugDevicePowerCallbackRegister(DeviceExtension);
                        *v73 = DeviceExtension;
                        PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
                        ExFreePoolWithTag(P, 0x42696350u);
                        return 0LL;
                      }
                    }
                  }
                }
              }
LABEL_115:
              v11 = v66;
              goto LABEL_118;
            }
            ExpressInitializeNewCompatibilityPort(DeviceExtension, &BitMapHeader);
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
          v25 = v65;
          goto LABEL_48;
        }
      }
    }
  }
LABEL_118:
  v41 = (_QWORD *)*((_QWORD *)DeviceExtension + 25);
  if ( v41 )
    ExpressDestroyPort(v41);
  v42 = (_QWORD *)*((_QWORD *)DeviceExtension + 24);
  if ( v42 )
    ExpressDestroyCompatibilityPort(v42);
  PciBus_PowerDereference((volatile signed __int32 *)a1, 9);
  v43 = *((_QWORD *)DeviceExtension + 140);
  if ( v43 )
    ExDeleteTimer(v43, 0LL, 0LL, 0LL);
  if ( *((_QWORD *)DeviceExtension + 9) )
    PciCfgDestroyRecord(DeviceExtension);
  v10 = WorkItem;
LABEL_127:
  if ( DeviceObject )
    IoDeleteDevice(DeviceObject);
  if ( v10 )
    IoFreeWorkItem(v10);
  if ( v11 )
    IoFreeWorkItem(v11);
  ExFreePoolWithTag(P, 0x42696350u);
  *v73 = 0LL;
  return (unsigned int)IsProxyDevice;
}
