/*
 * XREFs of PciProcessNewDevice
 * Callers:
 *     PciScanBus
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     ExpressDestroyCompatibilityPort
 *     ExpressDestroyPort
 *     ExpressInitializeNewCompatibilityPort
 *     ExpressProcessNewPort
 *     memset
 *     PciApplyHPX
 *     PciApplyInitialHacks
 *     PciAreBusNumbersConfigured
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciCfgDestroyRecord
 *     PciCfgGetRawConfigSpaceRangesToCapture
 *     PciCfgInitializeRecord
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit
 *     PciDebugDevicePowerCallbackRegister
 *     PciDeviceCallCritical
 *     PciDeviceHasBootConfiguration
 *     PciDeviceRequirementsToBridgeRequirements
 *     PciDoNotEnumerate
 *     PciFindOrCreateCfgAccessLog
 *     PciFpbPdoInitializeNode
 *     PciGetHackFlagsFromEM
 *     PciGetHackFlagsFromRegistry
 *     PciGetHalReportedInterruptLine
 *     PciGetHardwarePowerState
 *     PciGetInterruptRequirement
 *     PciGetSaveRestoreData
 *     PciIsThunderboltDevice
 *     PciKsrGetValidData
 *     PciMaskMsiInterrupt
 *     PciMaskMsiXInterrupt
 *     PciMungeHackFlags
 *     PciOnPostPath
 *     PciProcessDeviceIdData
 *     PciProcessHtCapabilities
 *     PciProcessInitialConfig
 *     PciProcessPowerCapability
 *     PciProcessVsmProtection
 *     PciProgramHtMsiMapCapability
 *     PciReadDeviceConfig
 *     PciRegisterVideoAdapterBus
 *     PciSaveCapabilityPointers
 *     PciSaveSlotInformation
 *     PciSetHardwarePowerStatePassive
 *     PciUnconfigureTraditionalBusNumber
 *     PciUnconfigureTraditionalMemoryWindows
 *     PciWriteDeviceConfig
 *     RtlStringCbPrintfW
 *     VmProxyIsProxyDevice
 *     WPP_RECORDER_SF_DDDDDL
 */

__int64 __fastcall PciProcessNewDevice(__int64 a1, int a2, __int64 a3, unsigned __int16 **a4, char **a5)
{
  PVOID Pool2; // rax
  _IO_WORKITEM *v10; // rdi
  _IO_WORKITEM *v11; // r12
  int IsProxyDevice; // esi
  PIO_WORKITEM v13; // rax
  char *DeviceExtension; // rdi
  __int64 v15; // rcx
  __int64 v16; // rcx
  PEX_TIMER Timer; // rax
  int v18; // eax
  char v19; // al
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // rcx
  char HalReportedInterruptLine; // al
  bool v24; // r12
  _DWORD *v25; // rax
  _DWORD *v26; // rax
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // r14
  int HardwarePowerState; // ebx
  __int128 *v31; // rbx
  __int64 v32; // xmm0_8
  _DWORD *v33; // rcx
  __int128 v34; // xmm0
  char v35; // al
  __int64 v36; // rcx
  char v37; // al
  _BYTE *v39; // rcx
  void *v40; // rcx
  _QWORD *v41; // rcx
  _EX_TIMER *v42; // rcx
  __int64 v43; // rax
  char v44; // al
  __int16 v45; // ax
  __int16 v46; // ax
  __int16 v47; // ax
  __int64 v48; // rax
  __int128 *v49; // rcx
  __int128 *v50; // rax
  __int64 v51; // rdx
  __int128 v52; // xmm0
  _DWORD *v53; // rcx
  __int128 *v54; // rax
  __int64 v55; // rdx
  __int128 v56; // xmm0
  __int64 v57; // xmm0_8
  int v58; // eax
  ULONG DeviceCharacteristics[2]; // [rsp+20h] [rbp-E0h]
  char v60; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 v61; // [rsp+61h] [rbp-9Fh] BYREF
  char v62[2]; // [rsp+62h] [rbp-9Eh] BYREF
  unsigned __int8 v63[4]; // [rsp+64h] [rbp-9Ch] BYREF
  __int16 v64[2]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v65; // [rsp+6Ch] [rbp-94h] BYREF
  PIO_WORKITEM v66; // [rsp+70h] [rbp-90h]
  PDEVICE_OBJECT DeviceObject; // [rsp+78h] [rbp-88h] BYREF
  __int64 v68; // [rsp+80h] [rbp-80h] BYREF
  HANDLE KeyHandle; // [rsp+88h] [rbp-78h] BYREF
  RTL_BITMAP BitMapHeader; // [rsp+90h] [rbp-70h] BYREF
  HANDLE DeviceRegKey; // [rsp+A0h] [rbp-60h] BYREF
  PIO_WORKITEM WorkItem; // [rsp+A8h] [rbp-58h]
  UNICODE_STRING ValueName; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v74; // [rsp+C0h] [rbp-40h] BYREF
  PVOID P; // [rsp+C8h] [rbp-38h]
  char **v76; // [rsp+D0h] [rbp-30h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E0h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+110h] [rbp+10h] BYREF
  __int64 v79; // [rsp+120h] [rbp+20h] BYREF
  __int16 v80; // [rsp+128h] [rbp+28h]
  __int128 v81; // [rsp+130h] [rbp+30h] BYREF
  __int128 v82; // [rsp+140h] [rbp+40h]
  _QWORD Data[36]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v84[160]; // [rsp+270h] [rbp+170h] BYREF
  wchar_t SourceString[16]; // [rsp+310h] [rbp+210h] BYREF
  wchar_t pszDest[32]; // [rsp+330h] [rbp+230h] BYREF

  v76 = a5;
  memset(v84, 0, 0x99uLL);
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_WORD *)v63 = 0;
  v64[0] = 0;
  memset(Data, 0, sizeof(Data));
  v65 = 0;
  v74 = 0LL;
  v79 = 0LL;
  v80 = 0;
  DeviceObject = 0LL;
  v81 = 0LL;
  v61 = 0;
  v82 = 0LL;
  DestinationString = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'BicP');
  P = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  RtlInitializeBitMap(&BitMapHeader, (PULONG)Pool2, 0x1000u);
  RtlSetAllBits(&BitMapHeader);
  v60 = 0;
  v68 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  RtlStringCbPrintfW(
    pszDest,
    0x40uLL,
    L"\\Device\\NTPNP_PCI%04d",
    (unsigned int)_InterlockedIncrement(&PciDeviceSequenceNumber));
  RtlInitUnicodeString(&DestinationString, pszDest);
  IsProxyDevice = IoCreateDevice(
                    *(PDRIVER_OBJECT *)(*(_QWORD *)(a1 + 264) + 8LL),
                    0x7C8u,
                    &DestinationString,
                    FILE_DEVICE_UNKNOWN,
                    0,
                    0,
                    &DeviceObject);
  if ( IsProxyDevice < 0 )
  {
    goto LABEL_128;
  }
  WorkItem = IoAllocateWorkItem(DeviceObject);
  v10 = WorkItem;
  if ( !WorkItem )
  {
    goto LABEL_128;
  }
  v66 = IoAllocateWorkItem(DeviceObject);
  v11 = v66;
  if ( !v66 )
  {
    goto LABEL_128;
  }
  v13 = WorkItem;
  DeviceExtension = (char *)DeviceObject->DeviceExtension;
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
  PciProcessVsmProtection((__int64)DeviceExtension);
  PciBus_PowerReference(a1, 9);
  IsProxyDevice = VmProxyIsProxyDevice((__int64)DeviceExtension, a4, &v60, (const wchar_t **)DeviceExtension + 248);
  if ( IsProxyDevice < 0 )
  {
    goto LABEL_119;
  }
  v15 = 0LL;
  if ( !v60 )
  {
    v15 = 8LL;
  }
  *((_QWORD *)DeviceExtension + 176) = v15 | *((_QWORD *)DeviceExtension + 176) & 0xFFFFFFFFFFFFFFF7uLL;
  IsProxyDevice = PciProcessDeviceIdData((__int64)DeviceExtension, a3);
  if ( IsProxyDevice < 0 )
  {
    goto LABEL_119;
  }
  IsProxyDevice = PciSaveCapabilityPointers(v16, &BitMapHeader);
  if ( IsProxyDevice < 0 )
  {
    goto LABEL_119;
  }
  if ( PciOnPostPath((__int64)DeviceExtension) )
  {
    *((_QWORD *)DeviceExtension + 176) |= 0x4000000uLL;
  }
  IsProxyDevice = PciGetHackFlagsFromEM((__int64)DeviceObject);
  if ( IsProxyDevice < 0 )
  {
    goto LABEL_119;
  }
  PciGetHackFlagsFromRegistry((__int64)DeviceExtension, &v74);
  *((_QWORD *)DeviceExtension + 179) |= v74;
  PciMungeHackFlags((__int64)DeviceExtension);
  if ( PciDoNotEnumerate((__int64)DeviceExtension) )
  {
    IsProxyDevice = 0;
    goto LABEL_119;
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
  Timer = ExAllocateTimer((PEXT_CALLBACK)PciPowerUpDeviceTimerCallback, DeviceExtension, 4u);
  *((_QWORD *)DeviceExtension + 140) = Timer;
  if ( !Timer )
  {
    IsProxyDevice = -1073741670;
    goto LABEL_119;
  }
  if ( PciKsrGetValidData((__int64)DeviceExtension, &v68, &v65) )
  {
    if ( *(_BYTE *)(v68 + 26) )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x80000000000uLL);
    }
  }
  else
  {
    v68 = 0LL;
  }
  PciApplyInitialHacks((__int64)DeviceExtension);
  IsProxyDevice = 0;
  if ( DeviceExtension[51] )
  {
    v18 = PciProcessPowerCapability((__int64)DeviceExtension);
    if ( v18 < 0 )
    {
      IsProxyDevice = v18;
    }
  }
  PciProcessHtCapabilities((__int64)DeviceExtension);
  if ( DeviceExtension[61] )
  {
    if ( !_bittest64((const signed __int64 *)DeviceExtension + 179, 0x34u) )
    {
      v43 = *((_QWORD *)DeviceExtension + 17);
      if ( (!v43
         || (*(_DWORD *)(v43 + 72) & 0x10) != 0
         || (PciSystemWideHackFlags & 0x80u) != 0
         || !PciFpbOptOutInNonNativeMode)
        && !_bittest64((const signed __int64 *)(*((_QWORD *)DeviceExtension + 18) + 728LL), 0x25u) )
      {
        if ( PciFpbDefaultPolicy == 1 )
        {
          if ( (PciSystemWideHackFlags & 0x200000) == 0 )
          {
            goto LABEL_21;
          }
        }
        else if ( (PciSystemWideHackFlags & 0x100000) != 0 )
        {
          goto LABEL_21;
        }
        PciFpbPdoInitializeNode((__int64)DeviceExtension);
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
      PciBus_PowerReference(a1, 1);
      *((_QWORD *)DeviceExtension + 172) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    PciGetSaveRestoreData((__int64)DeviceExtension, (unsigned __int8 *)&v79);
    v19 = v79;
    if ( (v79 & 4) == 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x100000000uLL);
      v19 = v79;
    }
    if ( (v19 & 1) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x10000000000uLL);
      v19 = v79;
    }
    if ( (v19 & 7) != 0 )
    {
      _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x400uLL);
    }
    v20 = DeviceExtension[48];
    if ( v20 == 1 || v20 == 2 )
    {
      PciReadDeviceConfig((__int64)DeviceExtension, &v61, 0x18u, 1u);
      v44 = PciAreBusNumbersConfigured(*((_QWORD *)DeviceExtension + 18), v61, v80, HIBYTE(v80));
      if ( (PciSystemWideHackFlags & 0x200) != 0 && DeviceExtension[60] && (v79 & 0x8000000000000LL) == 0 || !v44 )
      {
        v80 = 0;
      }
      else
      {
        *((_WORD *)DeviceExtension + 544) = v80;
        _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 2uLL);
      }
    }
    v21 = *((_QWORD *)DeviceExtension + 18);
    if ( *(_QWORD *)(v21 + 144) )
    {
      if ( (*(_BYTE *)(v21 + 728) & 0x10) == 0 )
      {
        goto LABEL_35;
      }
      if ( *(_DWORD *)(v21 + 288) == 2 )
      {
        if ( !DeviceExtension[54] )
        {
          goto LABEL_35;
        }
      }
      else if ( *(_DWORD *)(v21 + 288) != 3 || !DeviceExtension[60] )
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
          v22 = *(_QWORD *)(*((_QWORD *)DeviceExtension + 18) + 144LL);
          if ( !v22 || *(_BYTE *)(v22 + 12) != 2 )
          {
            HalReportedInterruptLine = PciGetHalReportedInterruptLine((__int64)DeviceExtension);
            if ( (unsigned __int8)(HalReportedInterruptLine - 1) <= 0xFDu )
            {
              *((_DWORD *)DeviceExtension + 226) = 1;
              DeviceExtension[908] = HalReportedInterruptLine;
            }
          }
        }
      }
      v62[0] = 1;
      IsProxyDevice = PciProcessInitialConfig((__int64)DeviceExtension, (__int64 *)a3, &v79, v62);
      if ( IsProxyDevice < 0 )
      {
        goto LABEL_119;
      }
      v24 = *((_QWORD *)DeviceExtension + 27) != 0LL;
      if ( DeviceExtension[60] )
      {
        if ( *(_DWORD *)(*((_QWORD *)DeviceExtension + 17) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0 )
        {
          if ( (int)ExpressProcessNewPort((__int64)DeviceExtension, v68, &BitMapHeader) < 0 )
          {
            DeviceExtension[60] = 0;
          }
        }
        else
        {
          ExpressInitializeNewCompatibilityPort((__int64)DeviceExtension, &BitMapHeader);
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
      PciCfgGetRawConfigSpaceRangesToCapture((__int64)DeviceExtension, &BitMapHeader);
      IsProxyDevice = PciCfgInitializeRecord((__int64)DeviceExtension, &BitMapHeader);
      if ( IsProxyDevice < 0 )
      {
        goto LABEL_114;
      }
      v25 = (_DWORD *)*((_QWORD *)DeviceExtension + 25);
      if ( v25 && *v25 == 6 || (v26 = (_DWORD *)*((_QWORD *)DeviceExtension + 24)) != 0LL && *v26 == 6 )
      {
        v28 = *(_DWORD *)(*((_QWORD *)DeviceExtension + 18) + 740LL);
      }
      else
      {
        v27 = *((_QWORD *)DeviceExtension + 18);
        if ( *(_QWORD *)(v27 + 144) )
        {
          v28 = *(_DWORD *)(v27 + 740) + 1;
        }
        else
        {
          v28 = 0;
        }
      }
      *((_DWORD *)DeviceExtension + 346) = v28;
      if ( (int)PciApplyHPX((__int64)DeviceExtension) < 0 )
      {
        if ( _bittest64((const signed __int64 *)DeviceExtension + 176, 0x22u) )
        {
          v39 = (_BYTE *)*((_QWORD *)DeviceExtension + 18);
          if ( (v39[728] & 1) != 0 )
          {
            DeviceExtension[1082] = v39[748];
            DeviceExtension[1083] = v39[749];
            v45 = *((_WORD *)DeviceExtension + 540);
            if ( v39[751] )
            {
              v46 = v45 | 0x40;
            }
            else
            {
              v46 = v45 & 0xFFBF;
            }
            *((_WORD *)DeviceExtension + 540) = v46;
            if ( v39[750] )
            {
              v47 = v46 | 0x100;
            }
            else
            {
              v47 = v46 & 0xFEFF;
            }
            *((_WORD *)DeviceExtension + 540) = v47;
            _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 1uLL);
          }
        }
      }
      v29 = 2LL;
      if ( DeviceExtension[51] )
      {
        HardwarePowerState = PciGetHardwarePowerState((__int64)DeviceExtension);
        if ( PciKsrBoot && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DDDDDL(
            *(PVOID *)(*((_QWORD *)DeviceExtension + 18) + 864LL),
            *((unsigned __int16 *)DeviceExtension + 19),
            (unsigned __int8)*((_DWORD *)DeviceExtension + 8) >> 5,
            0x15u,
            (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
            *((_DWORD *)DeviceExtension + 7),
            *((_DWORD *)DeviceExtension + 8) & 0x1F,
            (unsigned __int8)*((_DWORD *)DeviceExtension + 8) >> 5,
            *((unsigned __int16 *)DeviceExtension + 18),
            *((unsigned __int16 *)DeviceExtension + 19),
            HardwarePowerState);
        }
        if ( HardwarePowerState != 1 )
        {
          IsProxyDevice = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, 1);
          if ( IsProxyDevice < 0 )
          {
            goto LABEL_114;
          }
          if ( !DeviceExtension[48]
            && *((_WORD *)DeviceExtension + 18) == 0x8086
            && DeviceExtension[41] == 12
            && DeviceExtension[42] == 3
            && DeviceExtension[43] == 48 )
          {
            PciReadDeviceConfig((__int64)DeviceExtension, v63, 4u, 2u);
            v64[0] = *(_WORD *)v63 | 4;
            PciWriteDeviceConfig((__int64)DeviceExtension, (unsigned __int8 *)v64, 4u, 2u);
            PciWriteDeviceConfig((__int64)DeviceExtension, v63, 4u, 2u);
          }
        }
      }
      else
      {
        HardwarePowerState = 1;
      }
      if ( (DeviceExtension[1432] & 0x10) == 0 )
      {
        if ( !v68
          || v65 <= 1
          || !_bittest64((const signed __int64 *)DeviceExtension + 176, 0x2Bu)
          && (v48 = *((_QWORD *)DeviceExtension + 25)) != 0
          && *(_WORD *)(v48 + 408)
          && v65 < 3 )
        {
          IsProxyDevice = PciDeviceCallCritical(
                            (ULONG_PTR)DeviceExtension,
                            (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciProbeForRequirements,
                            0LL);
          if ( IsProxyDevice < 0 )
          {
            goto LABEL_114;
          }
        }
        else
        {
          v49 = (__int128 *)(DeviceExtension + 488);
          v50 = (__int128 *)(v68 + 32);
          v51 = 3LL;
          do
          {
            v49 += 8;
            v52 = *v50;
            v50 += 8;
            *(v49 - 8) = v52;
            *(v49 - 7) = *(v50 - 7);
            *(v49 - 6) = *(v50 - 6);
            *(v49 - 5) = *(v50 - 5);
            *(v49 - 4) = *(v50 - 4);
            *(v49 - 3) = *(v50 - 3);
            *(v49 - 2) = *(v50 - 2);
            *(v49 - 1) = *(v50 - 1);
            --v51;
          }
          while ( v51 );
          *v49 = *v50;
          v49[1] = v50[1];
        }
        IsProxyDevice = PciGetInterruptRequirement((__int64)DeviceExtension, (__int64)(DeviceExtension + 1008));
        if ( IsProxyDevice < 0 )
        {
          goto LABEL_114;
        }
      }
      if ( DeviceExtension[59] && _bittest64((const signed __int64 *)DeviceExtension + 179, 0x29u) )
      {
        PciProgramHtMsiMapCapability((__int64)DeviceExtension);
      }
      if ( !_bittest64((const signed __int64 *)DeviceExtension + 176, 0x2Bu) || DeviceExtension[48] )
      {
        if ( DeviceExtension[57] )
        {
          PciMaskMsiXInterrupt((__int64)DeviceExtension);
        }
        if ( DeviceExtension[56] )
        {
          PciMaskMsiInterrupt((__int64)DeviceExtension);
        }
      }
      if ( HardwarePowerState == 1
        || (IsProxyDevice = PciSetHardwarePowerStatePassive((__int64)DeviceExtension, HardwarePowerState),
            IsProxyDevice >= 0) )
      {
        if ( v68 && v65 > 1 )
        {
          v53 = DeviceExtension + 224;
          v54 = (__int128 *)(v68 + 448);
          v55 = 2LL;
          do
          {
            v53 += 32;
            v56 = *v54;
            v54 += 8;
            *((_OWORD *)v53 - 8) = v56;
            *((_OWORD *)v53 - 7) = *(v54 - 7);
            *((_OWORD *)v53 - 6) = *(v54 - 6);
            *((_OWORD *)v53 - 5) = *(v54 - 5);
            *((_OWORD *)v53 - 4) = *(v54 - 4);
            *((_OWORD *)v53 - 3) = *(v54 - 3);
            *((_OWORD *)v53 - 2) = *(v54 - 2);
            *((_OWORD *)v53 - 1) = *(v54 - 1);
            --v55;
          }
          while ( v55 );
          *v53 = *(_DWORD *)v54;
        }
        else
        {
          (*(void (__fastcall **)(char *, char *))(*((_QWORD *)DeviceExtension + 180) + 8LL))(
            DeviceExtension,
            DeviceExtension + 224);
        }
        v31 = (__int128 *)(DeviceExtension + 224);
        if ( PciDeviceHasBootConfiguration((__int64)DeviceExtension) )
        {
          _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x400000000000uLL);
        }
        if ( (PciSystemWideHackFlags & 0x20000) != 0
          || v24
          || !*((_QWORD *)DeviceExtension + 27)
          || (v57 = *(_QWORD *)a3,
              HIDWORD(v81) = *(_DWORD *)(a3 + 8),
              LOWORD(v82) = *(_WORD *)(a3 + 12),
              *(_QWORD *)((char *)&v81 + 4) = v57,
              *((_QWORD *)&v82 + 1) = *((_QWORD *)DeviceExtension + 27),
              IsProxyDevice = PciSaveSlotInformation(
                                (__int64)DeviceExtension,
                                (wchar_t *)L"SlotPersistentInfo",
                                0x26u,
                                0,
                                0x20u,
                                &v81),
              IsProxyDevice >= 0) )
        {
          if ( !v62[0] )
          {
            goto LABEL_91;
          }
          *(_QWORD *)((char *)&Data[1] + 6) = *((_QWORD *)DeviceExtension + 135);
          v32 = *(_QWORD *)a3;
          HIWORD(Data[2]) = *((_WORD *)DeviceExtension + 544);
          LODWORD(Data[1]) = *(_DWORD *)(a3 + 8);
          WORD2(Data[1]) = *(_WORD *)(a3 + 12);
          Data[0] = v32;
          if ( (*((_DWORD *)DeviceExtension + 358) & 0x800LL) != 0 )
          {
            memset(&Data[3], 0, 0x104uLL);
          }
          else
          {
            v33 = &Data[3];
            do
            {
              v33 += 32;
              v34 = *v31;
              v31 += 8;
              *((_OWORD *)v33 - 8) = v34;
              *((_OWORD *)v33 - 7) = *(v31 - 7);
              *((_OWORD *)v33 - 6) = *(v31 - 6);
              *((_OWORD *)v33 - 5) = *(v31 - 5);
              *((_OWORD *)v33 - 4) = *(v31 - 4);
              *((_OWORD *)v33 - 3) = *(v31 - 3);
              *((_OWORD *)v33 - 2) = *(v31 - 2);
              *((_OWORD *)v33 - 1) = *(v31 - 1);
              --v29;
            }
            while ( v29 );
            *v33 = *(_DWORD *)v31;
          }
          HIDWORD(Data[35]) = 0;
          v35 = DeviceExtension[48];
          if ( v35 != 1 && v35 != 2 )
          {
            goto LABEL_81;
          }
          IsProxyDevice = PciDeviceRequirementsToBridgeRequirements(
                            (__int64)DeviceExtension,
                            (__int64)(DeviceExtension + 488),
                            (__int64)v84);
          if ( IsProxyDevice >= 0 )
          {
            v58 = HIDWORD(Data[35]);
            if ( v84[64] )
            {
              v58 = HIDWORD(Data[35]) | 1;
              HIDWORD(Data[35]) |= 1u;
            }
            if ( v84[0] )
            {
              v58 |= 2u;
              HIDWORD(Data[35]) = v58;
            }
            if ( v84[32] )
            {
              HIDWORD(Data[35]) = v58 | 4;
            }
LABEL_81:
            v36 = *((_QWORD *)DeviceExtension + 18);
            memset(&ObjectAttributes, 0, 44);
            DeviceRegKey = 0LL;
            ValueName = 0LL;
            KeyHandle = 0LL;
            IsProxyDevice = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(v36 + 280), 1u, 0x20006u, &DeviceRegKey);
            if ( IsProxyDevice >= 0 )
            {
              ValueName.Buffer = (wchar_t *)L"BiosConfig";
              ObjectAttributes.RootDirectory = DeviceRegKey;
              ObjectAttributes.ObjectName = &ValueName;
              *(_DWORD *)&ValueName.Length = 1441812;
              ObjectAttributes.Length = 48;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              IsProxyDevice = ZwCreateKey(&KeyHandle, KEY_WRITE, &ObjectAttributes, 0, 0LL, 1u, 0LL);
              if ( IsProxyDevice >= 0 )
              {
                if ( KeyHandle )
                {
                  DeviceCharacteristics[0] = (*((_DWORD *)DeviceExtension + 8) >> 5) & 7;
                  IsProxyDevice = RtlStringCbPrintfW(
                                    SourceString,
                                    0x1CuLL,
                                    L"DEV_%02x&FUN_%02x",
                                    *((_DWORD *)DeviceExtension + 8) & 0x1F,
                                    *(_QWORD *)DeviceCharacteristics);
                  if ( IsProxyDevice >= 0 )
                  {
                    RtlInitUnicodeString(&ValueName, SourceString);
                    IsProxyDevice = ZwSetValueKey(KeyHandle, &ValueName, 0, 3u, Data, 0x120u);
                  }
                }
              }
            }
            if ( DeviceRegKey )
            {
              ZwClose(DeviceRegKey);
            }
            if ( KeyHandle )
            {
              ZwClose(KeyHandle);
            }
            if ( IsProxyDevice >= 0 )
            {
LABEL_91:
              v37 = DeviceExtension[41];
              if ( v37 )
              {
                if ( v37 != 3 || DeviceExtension[42] )
                {
LABEL_93:
                  if ( PciIsThunderboltDevice((__int64)DeviceExtension) )
                  {
                    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x8000000000uLL);
                  }
                  *((_DWORD *)DeviceExtension + 355) ^= (*((_DWORD *)DeviceExtension + 355) ^ *(_DWORD *)(a1 + 744)) & 1;
                  PciD3ColdAuxPowerAndTimingDeviceInfoInit((__int64)DeviceExtension);
                  PciBus_PowerReference(a1, 0);
                  PciBus_PowerReference(a1, 4);
                  DeviceObject->Flags &= ~0x80u;
                  PciDebugDevicePowerCallbackRegister((__int64)DeviceExtension);
                  *v76 = DeviceExtension;
                  PciBus_PowerDereference(a1, 9);
                  ExFreePoolWithTag(P, 'BicP');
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
      v11 = v66;
      goto LABEL_119;
    }
    _InterlockedOr64((volatile signed __int64 *)DeviceExtension + 176, 0x10000uLL);
    goto LABEL_36;
  }
LABEL_119:
  v40 = (void *)*((_QWORD *)DeviceExtension + 25);
  if ( v40 )
  {
    ExpressDestroyPort(v40);
  }
  v41 = (_QWORD *)*((_QWORD *)DeviceExtension + 24);
  if ( v41 )
  {
    ExpressDestroyCompatibilityPort(v41);
  }
  PciBus_PowerDereference(a1, 9);
  v42 = (_EX_TIMER *)*((_QWORD *)DeviceExtension + 140);
  if ( v42 )
  {
    ExDeleteTimer(v42, 0, 0, 0LL);
  }
  if ( *((_QWORD *)DeviceExtension + 9) )
  {
    PciCfgDestroyRecord((__int64)DeviceExtension);
  }
  v10 = WorkItem;
LABEL_128:
  if ( DeviceObject )
  {
    IoDeleteDevice(DeviceObject);
  }
  if ( v10 )
  {
    IoFreeWorkItem(v10);
  }
  if ( v11 )
  {
    IoFreeWorkItem(v11);
  }
  ExFreePoolWithTag(P, 'BicP');
  *v76 = 0LL;
  return (unsigned int)IsProxyDevice;
}
