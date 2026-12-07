/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     __security_check_cookie
 *     PciBuildDefaultIoExclusionLists
 *     PciBuildHackTable
 *     PciCfgCheckSecurePciManageConfigSpace
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride
 *     PciCfgGetDeviceConfigSpaceCaptureOverride
 *     PciCfgInitializeRecordContext
 *     PciCheckDsmIgnoreBootConfigStrictMode
 *     PciCheckFpbOptOutInNonNativeMode
 *     PciCheckKsrBootPowerOnD3Devices
 *     PciDeregisterWithEM
 *     PciDiagInitialize
 *     PciGetAcpiTable
 *     PciGetArbiterTracingPolicyFromRegistry
 *     PciGetDebugPorts
 *     PciGetNumaInformation
 *     PciGetRegistryValue
 *     PciGetSystemWideHackFlags
 *     PciInitCfgAccessLogList
 *     PciInitConsoleLock
 *     PciInitializeBusIdleTimeout
 *     PciIsTestSigningEnabled
 *     PciKsrRestorePersistentContext
 *     PciOpenKey
 *     PciQueryInterruptSteeringInformation
 *     PciTraceLogInitialize
 *     PciUnicodeStringStrStr
 *     PciUnregisterBugcheckCallback
 *     wil_InitializeFeatureStaging
 *     WppInitKm
 *     WppLoadTracingSupport
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // r15
  _DRIVER_EXTENSION *DriverExtension; // rax
  NTSTATUS SystemWideHackFlags; // ebx
  _KBUGCHECK_REASON_CALLBACK_RECORD *Pool2; // rax
  char *v8; // rax
  char *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  PVOID v13; // rbx
  PDRIVER_NOTIFICATION_CALLBACK_ROUTINE CallbackRoutine; // [rsp+20h] [rbp-E0h]
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v21; // [rsp+68h] [rbp-98h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v23; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v24[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v25; // [rsp+B4h] [rbp-4Ch]
  PVOID v26; // [rsp+B8h] [rbp-48h]
  __int64 v27; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v28; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD SystemInformation[2]; // [rsp+F0h] [rbp-10h] BYREF

  memset(&ObjectAttributes, 0, 44);
  v25 = 0;
  P = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  LODWORD(v16) = 0;
  v21 = 0LL;
  DestinationString = 0LL;
  v29 = 0LL;
  v23 = 0LL;
  v28 = 0LL;
  wil_InitializeFeatureStaging();
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_1C003E6E8 = &WPP_ThisDir_CTLGUID_PciDriverTraceGuid;
  unk_1C003E6F0 = 0LL;
  unk_1C003E700 = 0LL;
  unk_1C003E708 = 1LL;
  unk_1C003E720 = 0LL;
  unk_1C003E728 = 0;
  WppLoadTracingSupport();
  unk_1C003E700 = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  PciHackTable = 0LL;
  Handle = 0LL;
  KeyHandle = 0LL;
  PciWatchdogTable = 0LL;
  PciPostVgaDeviceId = 0LL;
  v4 = 0;
  PciSkipWppTracing[0] = 0;
  DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchCreate;
  DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchSystemControl;
  DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchDeviceControl;
  DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))PciDriverUnload;
  DriverExtension = DriverObject->DriverExtension;
  PciDriverObject = DriverObject;
  DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))PciAddDevice;
  KeInitializeEvent(&PciGlobalLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciBusLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciConfigDoubleBufferLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciLegacyDescriptionLock, SynchronizationEvent, 1u);
  PciCfgCheckSecurePciManageConfigSpace();
  PciCfgInitializeRecordContext();
  if ( PciCfgManagedBySecurePci )
  {
    PciBugcheckCallbackRecord = 0LL;
  }
  else
  {
    Pool2 = (_KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'BicP');
    PciBugcheckCallbackRecord = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_4;
    }
    Pool2->State = 0;
    if ( !KeRegisterBugCheckReasonCallback(
            Pool2,
            (PKBUGCHECK_REASON_CALLBACK_ROUTINE)PciBugCheckSecondaryDumpDataCallback,
            KbCallbackSecondaryMultiPartDumpData,
            (PUCHAR)"PCI") )
    {
      ExFreePoolWithTag(PciBugcheckCallbackRecord, 'BicP');
      PciBugcheckCallbackRecord = 0LL;
      SystemWideHackFlags = STATUS_UNSUCCESSFUL;
      goto LABEL_70;
    }
  }
  PciRegistryPath.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, RegistryPath->MaximumLength, 'BicP');
  if ( !PciRegistryPath.Buffer )
  {
LABEL_4:
    SystemWideHackFlags = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_70;
  }
  PciRegistryPath.MaximumLength = RegistryPath->MaximumLength;
  PciRegistryPath.Length = 0;
  RtlCopyUnicodeString(&PciRegistryPath, RegistryPath);
  v27 = 0LL;
  qword_1C003F978 = (__int64)&PciEarlyRestoreList;
  PciEarlyRestoreList = &PciEarlyRestoreList;
  qword_1C003E638 = (__int64)&PciRcecList;
  PciRcecList = (__int64)&PciRcecList;
  qword_1C003E898 = (__int64)&PciRecoveryListHead;
  PciRecoveryListHead = (__int64)&PciRecoveryListHead;
  PciKsrShutdownContext = 0LL;
  if ( (int)KsrGetFirmwareInformation((__int64)&v27) >= 0 )
  {
    v20 = 0LL;
    KsrEnumeratePersistedMemory((__int64)&GUID_PCI_KSR_CONTEXT, (__int64)PciKsrEnumeratePersistedMemory, (__int64)&v20);
    if ( !v20 )
    {
LABEL_12:
      IoRegisterPlugPlayNotification(
        EventCategoryKernelSoftRestart,
        0,
        0LL,
        PciDriverObject,
        (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciKsrCallback,
        0LL,
        &PciKsrCallbackObject);
      goto LABEL_13;
    }
    if ( (int)PciKsrRestorePersistentContext(v20) >= 0 )
    {
      PciKsrBoot = 1;
      goto LABEL_12;
    }
  }
LABEL_13:
  v8 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'BicP');
  v9 = v8;
  if ( !v8 )
  {
    goto LABEL_4;
  }
  RtlInitializeBitMap((PRTL_BITMAP)(v8 + 40), (PULONG)v8 + 14, 0x100u);
  RtlClearAllBits((PRTL_BITMAP)(v9 + 40));
  PciSegmentList = v9;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = RegistryPath;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  SystemWideHackFlags = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( SystemWideHackFlags >= 0 )
  {
    if ( KeyHandle )
    {
      SystemWideHackFlags = PciBuildHackTable(KeyHandle);
      if ( SystemWideHackFlags >= 0 )
      {
        LODWORD(CallbackRoutine) = 5;
        SystemWideHackFlags = EmProviderRegister(
                                (__int64)DriverObject,
                                (__int64)&EntryReg,
                                1LL,
                                (__int64)&CallbackReg,
                                (__int64)CallbackRoutine,
                                (__int64)&PciEmProviderHandle);
        if ( SystemWideHackFlags >= 0 )
        {
          PciTestSigningEnabled = PciIsTestSigningEnabled();
          LODWORD(v20) = PciGetDebugPorts(v11, v10);
          if ( (int)v20 < 0 )
          {
            PciDebugPortsCount = 0;
          }
          if ( PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, (NTSTATUS *)&v20) )
          {
            PciCfgGetDeviceConfigSpaceCaptureOverride(Handle);
            if ( (int)PciGetRegistryValue(L"PciCfgLogSize", L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v16) >= 0 )
            {
              if ( (_DWORD)v16 == 4 && *(_DWORD *)P )
              {
                PciCfgAccessLogSize = *(_DWORD *)P;
              }
              ExFreePoolWithTag(P, 'BicP');
              P = 0LL;
            }
            PciLockDeviceResources = 0;
            if ( (int)PciGetRegistryValue(L"SystemStartOptions", L"Control", Handle, 1, &v21, (ULONG *)&v16) >= 0 )
            {
              v13 = v21;
              v23.Buffer = L"PCILOCK";
              v24[1] = v16;
              v24[0] = v16 - 2;
              *(_DWORD *)&v23.Length = 1048590;
              v26 = v21;
              if ( PciUnicodeStringStrStr(v24, &v23) )
              {
                PciLockDeviceResources = 1;
              }
              ExFreePoolWithTag(v13, 'BicP');
            }
            if ( !PciLockDeviceResources
              && (int)PciGetRegistryValue(L"PCILock", L"Control\\BiosInfo\\PCI", Handle, 4, &P, (ULONG *)&v16) >= 0 )
            {
              if ( (_DWORD)v16 == 4 && *(_DWORD *)P == 1 )
              {
                PciLockDeviceResources = 1;
              }
              ExFreePoolWithTag(P, 'BicP');
              P = 0LL;
            }
            SystemWideHackFlags = PciGetSystemWideHackFlags(v12);
            if ( SystemWideHackFlags >= 0 )
            {
              PciQueryInterruptSteeringInformation();
              PciEnableNativeModeATA = 0;
              if ( (int)PciGetRegistryValue(L"EnableNativeModeATA", L"Control\\PnP\\PCI", Handle, 4, &P, (ULONG *)&v16) >= 0 )
              {
                if ( P && (_DWORD)v16 == 4 )
                {
                  PciEnableNativeModeATA = *(_DWORD *)P;
                  ExFreePoolWithTag(P, 'BicP');
                }
                P = 0LL;
              }
              PciUsb4SoftwareControlGranted = 0;
              if ( (int)PciGetRegistryValue(
                          L"Usb4ControlGranted",
                          L"Services\\ACPI\\Parameters",
                          Handle,
                          3,
                          &P,
                          (ULONG *)&v16) >= 0
                && P
                && (_DWORD)v16 == 4 )
              {
                PciUsb4SoftwareControlGranted = *(_BYTE *)P;
                ExFreePoolWithTag(P, 'BicP');
              }
              if ( PciTestSigningEnabled )
              {
                if ( (PciSystemWideHackFlags & 0x8000000) != 0 )
                {
                  PciUsb4SoftwareControlGranted = 1;
                }
                if ( (PciSystemWideHackFlags & 0x20000000) != 0 )
                {
                  PciUsb4IgnoreDSDBasedDependency = 1;
                }
                if ( (PciSystemWideHackFlags & 0x40000000) != 0 )
                {
                  PciUsb4IgnoreDvsecBasedDependency = 1;
                }
              }
              PciEnableLegacyPcieRuntimePme = 0;
              PciInitCfgAccessLogList();
              PciSystemMsiEnabled = 0;
              v29 = 0LL;
              v28 = 0LL;
              if ( (int)HalGetInterruptTargetInformation(2LL, 0LL, (__int64)&v28) >= 0 && (BYTE8(v28) & 1) != 0 )
              {
                PciSystemMsiEnabled = 1;
              }
              PciNumaNodeCount = 0;
              PciGroupZeroNumaNodeCount = 0;
              PciProcessorCount = 0;
              PciNumaNodes = 0LL;
              KeInitializeEvent(&PciNumaInformationLock, SynchronizationEvent, 1u);
              SystemWideHackFlags = PciGetNumaInformation();
              if ( SystemWideHackFlags >= 0 )
              {
                PciWatchdogTable = PciGetAcpiTable(1413563479);
                if ( !PciWatchdogTable )
                {
                  PciWatchdogTable = PciGetAcpiTable(1414677591);
                }
                SystemWideHackFlags = PciBuildDefaultIoExclusionLists();
                if ( SystemWideHackFlags >= 0 )
                {
                  v4 = 1;
                  PcipSavedAssignSlotResources = (__int64)HalPrivateDispatchTable[8];
                  HalPrivateDispatchTable[8] = (void (__fastcall *)(__int64, _QWORD))PciAssignSlotResources;
                  PcipSavedTranslateBusAddress = (__int64)HalPrivateDispatchTable[7];
                  HalPrivateDispatchTable[7] = (void (__fastcall *)(__int64, _QWORD))PciTranslateBusAddress;
                  HalPrivateDispatchTable[70] = (void (__fastcall *)(__int64, _QWORD))PciEarlyRestoreResources;
                  HalPrivateDispatchTable[78] = (void (__fastcall *)(__int64, _QWORD))PciMarkHiberPhase;
                  HalPrivateDispatchTable[88] = (void (__fastcall *)(__int64, _QWORD))PciMultiStageResumeCapable;
                  if ( (unsigned int)VfIsVerificationEnabled(2LL)
                    && IoRegisterPlugPlayNotification(
                         EventCategoryHardwareProfileChange,
                         0,
                         0LL,
                         DriverObject,
                         (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciVerifierProfileChangeCallback,
                         0LL,
                         &PciVerifierNotificationHandle) >= 0 )
                  {
                    PciVerifierRegistered = 1;
                  }
                  WheaConfigureErrorSource(WheaErrSrcTypePCIe, &PcipErrorSourceConfiguration);
                  ExpressDevicesEnabledForWake = 0;
                  KeInitializeSpinLock(&ExpressWakeControlLock);
                  PciDiagInitialize();
                  PciTraceLogInitialize();
                  PciEnableArbiterTracing = 0;
                  PciGetArbiterTracingPolicyFromRegistry(KeyHandle);
                  RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = &DestinationString;
                  ObjectAttributes.RootDirectory = 0LL;
                  ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  if ( ExCreateCallback((PCALLBACK_OBJECT *)&PowerCallbackObj, &ObjectAttributes, 0, 1u) >= 0 )
                  {
                    PciPowerCallbackRegistrationHandle = ExRegisterCallback(
                                                           (PCALLBACK_OBJECT)PowerCallbackObj,
                                                           (PCALLBACK_FUNCTION)PciPowerStateCallback,
                                                           0LL);
                  }
                  else
                  {
                    PowerCallbackObj = 0LL;
                  }
                  PciInitConsoleLock();
                  PciBootFrameBuffer = 0LL;
                  if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
                  {
                    PciBootFrameBuffer = *(_QWORD *)&SystemInformation[0];
                  }
                  PciInitializeBusIdleTimeout(KeyHandle);
                  PciCheckFpbOptOutInNonNativeMode(KeyHandle);
                  PciCheckDsmIgnoreBootConfigStrictMode(KeyHandle);
                  PciCheckKsrBootPowerOnD3Devices(KeyHandle);
                  SystemWideHackFlags = 0;
                }
              }
            }
          }
          else
          {
            SystemWideHackFlags = v20;
          }
        }
      }
    }
  }
LABEL_70:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( SystemWideHackFlags < 0 )
  {
    PciCfgDestroyDeviceConfigSpaceCaptureOverride();
    if ( PciBugcheckCallbackRecord )
    {
      PciUnregisterBugcheckCallback();
    }
    if ( PciRegistryPath.Buffer )
    {
      ExFreePoolWithTag(PciRegistryPath.Buffer, 'BicP');
      PciRegistryPath.Buffer = 0LL;
    }
    if ( PciSegmentList )
    {
      ExFreePoolWithTag(PciSegmentList, 'BicP');
      PciSegmentList = 0LL;
    }
    if ( PciWatchdogTable )
    {
      ExFreePoolWithTag(PciWatchdogTable, 'BicP');
    }
    if ( PciDebugPorts )
    {
      ExFreePoolWithTag(PciDebugPorts, 'BicP');
    }
    if ( PciHackTable )
    {
      ExFreePoolWithTag(PciHackTable, 'BicP');
    }
    PciDeregisterWithEM();
    if ( v4 )
    {
      RtlFreeRangeList(&PciIsaBitExclusionList);
      RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
    }
    if ( g_wil_details_featureChangeNotification )
    {
      RtlUnregisterFeatureConfigurationChangeNotification(g_wil_details_featureChangeNotification);
      g_wil_details_featureChangeNotification = 0LL;
    }
    g_wil_details_isFeatureStagingInitialized = 0;
  }
  return SystemWideHackFlags;
}
