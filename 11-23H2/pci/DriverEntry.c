/*
 * XREFs of DriverEntry @ 0x1C0082380
 * Callers:
 *     GsDriverEntry @ 0x1C0082010 (GsDriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     PciUnregisterBugcheckCallback @ 0x1C001EDC0 (PciUnregisterBugcheckCallback.c)
 *     PciIsTestSigningEnabled @ 0x1C00492E4 (PciIsTestSigningEnabled.c)
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x1C0049784 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     PciOpenKey @ 0x1C004A1D8 (PciOpenKey.c)
 *     PciGetArbiterTracingPolicyFromRegistry @ 0x1C004E0A0 (PciGetArbiterTracingPolicyFromRegistry.c)
 *     PciGetRegistryValue @ 0x1C0050580 (PciGetRegistryValue.c)
 *     PciGetNumaInformation @ 0x1C00538A4 (PciGetNumaInformation.c)
 *     PciCheckKsrBootPowerOnD3Devices @ 0x1C0053B34 (PciCheckKsrBootPowerOnD3Devices.c)
 *     PciCheckDsmIgnoreBootConfigStrictMode @ 0x1C0053B58 (PciCheckDsmIgnoreBootConfigStrictMode.c)
 *     PciCheckFpbOptOutInNonNativeMode @ 0x1C0053B7C (PciCheckFpbOptOutInNonNativeMode.c)
 *     PciCfgCheckSecurePciManageConfigSpace @ 0x1C0053BA0 (PciCfgCheckSecurePciManageConfigSpace.c)
 *     PciInitCfgAccessLogList @ 0x1C0053BC8 (PciInitCfgAccessLogList.c)
 *     PciCfgInitializeRecordContext @ 0x1C0053C00 (PciCfgInitializeRecordContext.c)
 *     PciUnicodeStringStrStr @ 0x1C0053C90 (PciUnicodeStringStrStr.c)
 *     WppInitKm @ 0x1C005415C (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C0054B84 (WppLoadTracingSupport.c)
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x1C006B37C (PciCfgDestroyDeviceConfigSpaceCaptureOverride.c)
 *     PciDeregisterWithEM @ 0x1C0074B4C (PciDeregisterWithEM.c)
 *     PciInitializeBusIdleTimeout @ 0x1C0082090 (PciInitializeBusIdleTimeout.c)
 *     PciGetAcpiTable @ 0x1C0082EEC (PciGetAcpiTable.c)
 *     PciTraceLogInitialize @ 0x1C0082F9C (PciTraceLogInitialize.c)
 *     PciGetSystemWideHackFlags @ 0x1C0083018 (PciGetSystemWideHackFlags.c)
 *     PciInitConsoleLock @ 0x1C0083094 (PciInitConsoleLock.c)
 *     PciDiagInitialize @ 0x1C00831FC (PciDiagInitialize.c)
 *     PciGetDebugPorts @ 0x1C00833E8 (PciGetDebugPorts.c)
 *     PciBuildDefaultIoExclusionLists @ 0x1C0083560 (PciBuildDefaultIoExclusionLists.c)
 *     PciBuildHackTable @ 0x1C00836E4 (PciBuildHackTable.c)
 *     PciQueryInterruptSteeringInformation @ 0x1C00838C4 (PciQueryInterruptSteeringInformation.c)
 *     wil_InitializeFeatureStaging @ 0x1C008394C (wil_InitializeFeatureStaging.c)
 *     PciKsrRestorePersistentContext @ 0x1C008405C (PciKsrRestorePersistentContext.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // r15
  _DRIVER_EXTENSION *DriverExtension; // rax
  NTSTATUS SystemWideHackFlags; // ebx
  __int64 Pool2; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  PVOID v10; // rbx
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v17; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v19; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v20[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v21; // [rsp+B4h] [rbp-4Ch]
  PVOID v22; // [rsp+B8h] [rbp-48h]
  __int64 v23; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v24; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v25; // [rsp+D8h] [rbp-28h]
  _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD SystemInformation[2]; // [rsp+F0h] [rbp-10h] BYREF

  memset(&ObjectAttributes, 0, 44);
  v21 = 0;
  P = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  LODWORD(v12) = 0;
  v17 = 0LL;
  DestinationString = 0LL;
  v25 = 0LL;
  v19 = 0LL;
  v24 = 0LL;
  wil_InitializeFeatureStaging();
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_PciDriverTraceGuid;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  WPP_MAIN_CB.SecurityDescriptor = 0LL;
  Handle = 0LL;
  KeyHandle = 0LL;
  WPP_MAIN_CB.Queue.Wcb.DeviceObject = 0LL;
  PciPostVgaDeviceId = 0LL;
  v4 = 0;
  *((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) = 0;
  DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchCreate;
  DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchSystemControl;
  DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchDeviceControl;
  DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))PciDriverUnload;
  DriverExtension = DriverObject->DriverExtension;
  WPP_MAIN_CB.Dpc.DpcData = DriverObject;
  DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))PciAddDevice;
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciConfigDoubleBufferLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciLegacyDescriptionLock, SynchronizationEvent, 1u);
  PciCfgCheckSecurePciManageConfigSpace();
  PciCfgInitializeRecordContext();
  if ( PciCfgManagedBySecurePci )
  {
    WPP_MAIN_CB.DeviceObjectExtension = 0LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 48LL, 1114202960LL);
    WPP_MAIN_CB.DeviceObjectExtension = (_DEVOBJ_EXTENSION *)Pool2;
    if ( !Pool2 )
      goto LABEL_4;
    *(_BYTE *)(Pool2 + 44) = 0;
    if ( !KeRegisterBugCheckReasonCallback(
            (PKBUGCHECK_REASON_CALLBACK_RECORD)Pool2,
            (PKBUGCHECK_REASON_CALLBACK_ROUTINE)PciBugCheckSecondaryDumpDataCallback,
            KbCallbackSecondaryMultiPartDumpData,
            (PUCHAR)"PCI") )
    {
      ExFreePoolWithTag(WPP_MAIN_CB.DeviceObjectExtension, 0x42696350u);
      WPP_MAIN_CB.DeviceObjectExtension = 0LL;
      SystemWideHackFlags = -1073741823;
      goto LABEL_70;
    }
  }
  PciRegistryPath.Buffer = (wchar_t *)ExAllocatePool2(256LL, RegistryPath->MaximumLength, 1114202960LL);
  if ( !PciRegistryPath.Buffer )
  {
LABEL_4:
    SystemWideHackFlags = -1073741670;
    goto LABEL_70;
  }
  PciRegistryPath.MaximumLength = RegistryPath->MaximumLength;
  PciRegistryPath.Length = 0;
  RtlCopyUnicodeString(&PciRegistryPath, RegistryPath);
  v23 = 0LL;
  qword_1C003F978 = (__int64)&PciEarlyRestoreList;
  PciEarlyRestoreList = &PciEarlyRestoreList;
  qword_1C003E638 = (__int64)&PciRcecList;
  PciRcecList = (__int64)&PciRcecList;
  qword_1C003E898 = (__int64)&PciRecoveryListHead;
  PciRecoveryListHead = (__int64)&PciRecoveryListHead;
  PciKsrShutdownContext = 0LL;
  if ( (int)KsrGetFirmwareInformation(&v23) >= 0 )
  {
    v16 = 0LL;
    KsrEnumeratePersistedMemory(&GUID_PCI_KSR_CONTEXT, PciKsrEnumeratePersistedMemory, &v16);
    if ( !v16 )
    {
LABEL_12:
      IoRegisterPlugPlayNotification(
        (IO_NOTIFICATION_EVENT_CATEGORY)4,
        0,
        0LL,
        (PDRIVER_OBJECT)WPP_MAIN_CB.Dpc.DpcData,
        (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciKsrCallback,
        0LL,
        &PciKsrCallbackObject);
      goto LABEL_13;
    }
    if ( (int)PciKsrRestorePersistentContext() >= 0 )
    {
      PciKsrBoot = 1;
      goto LABEL_12;
    }
  }
LABEL_13:
  v8 = ExAllocatePool2(64LL, 88LL, 1114202960LL);
  v9 = v8;
  if ( !v8 )
    goto LABEL_4;
  RtlInitializeBitMap((PRTL_BITMAP)(v8 + 40), (PULONG)(v8 + 56), 0x100u);
  RtlClearAllBits((PRTL_BITMAP)(v9 + 40));
  PciSegmentList = (PVOID)v9;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = RegistryPath;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  SystemWideHackFlags = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( SystemWideHackFlags >= 0 )
  {
    if ( KeyHandle )
    {
      SystemWideHackFlags = PciBuildHackTable();
      if ( SystemWideHackFlags >= 0 )
      {
        SystemWideHackFlags = EmProviderRegister(DriverObject, &EntryReg, 1LL, &CallbackReg, 5, &WPP_MAIN_CB.DeviceLock);
        if ( SystemWideHackFlags >= 0 )
        {
          LOBYTE(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = PciIsTestSigningEnabled();
          LODWORD(v16) = PciGetDebugPorts();
          if ( (int)v16 < 0 )
            LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) = 0;
          if ( PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, (NTSTATUS *)&v16) )
          {
            PciCfgGetDeviceConfigSpaceCaptureOverride();
            if ( (int)PciGetRegistryValue(
                        L"PciCfgLogSize",
                        (const WCHAR *)L"Control\\PnP\\PCI",
                        Handle,
                        4,
                        &P,
                        (ULONG *)&v12) >= 0 )
            {
              if ( (_DWORD)v12 == 4 && *(_DWORD *)P )
                PciCfgAccessLogSize = *(_DWORD *)P;
              ExFreePoolWithTag(P, 0x42696350u);
              P = 0LL;
            }
            LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
            if ( (int)PciGetRegistryValue(
                        L"SystemStartOptions",
                        (const WCHAR *)L"Control",
                        Handle,
                        1,
                        &v17,
                        (ULONG *)&v12) >= 0 )
            {
              v10 = v17;
              v19.Buffer = L"PCILOCK";
              v20[1] = v12;
              v20[0] = v12 - 2;
              *(_DWORD *)&v19.Length = 1048590;
              v22 = v17;
              if ( PciUnicodeStringStrStr(v20, &v19) )
                LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
              ExFreePoolWithTag(v10, 0x42696350u);
            }
            if ( !LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink)
              && (int)PciGetRegistryValue(
                        L"PCILock",
                        (const WCHAR *)L"Control\\BiosInfo\\PCI",
                        Handle,
                        4,
                        &P,
                        (ULONG *)&v12) >= 0 )
            {
              if ( (_DWORD)v12 == 4 && *(_DWORD *)P == 1 )
                LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
              ExFreePoolWithTag(P, 0x42696350u);
              P = 0LL;
            }
            SystemWideHackFlags = PciGetSystemWideHackFlags();
            if ( SystemWideHackFlags >= 0 )
            {
              PciQueryInterruptSteeringInformation();
              HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = 0;
              if ( (int)PciGetRegistryValue(
                          L"EnableNativeModeATA",
                          (const WCHAR *)L"Control\\PnP\\PCI",
                          Handle,
                          4,
                          &P,
                          (ULONG *)&v12) >= 0 )
              {
                if ( P && (_DWORD)v12 == 4 )
                {
                  HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext) = *(_DWORD *)P;
                  ExFreePoolWithTag(P, 0x42696350u);
                }
                P = 0LL;
              }
              LOBYTE(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc) = 0;
              if ( (int)PciGetRegistryValue(
                          L"Usb4ControlGranted",
                          (const WCHAR *)L"Services\\ACPI\\Parameters",
                          Handle,
                          3,
                          &P,
                          (ULONG *)&v12) >= 0
                && P
                && (_DWORD)v12 == 4 )
              {
                LOBYTE(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc) = *(_BYTE *)P;
                ExFreePoolWithTag(P, 0x42696350u);
              }
              if ( LOBYTE(WPP_MAIN_CB.Queue.Wcb.DeviceContext) )
              {
                if ( (PciSystemWideHackFlags & 0x8000000) != 0 )
                  LOBYTE(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc) = 1;
                if ( (PciSystemWideHackFlags & 0x20000000) != 0 )
                  BYTE1(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc) = 1;
                if ( (PciSystemWideHackFlags & 0x40000000) != 0 )
                  BYTE2(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc) = 1;
              }
              HIDWORD(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) = 0;
              PciInitCfgAccessLogList();
              BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
              v25 = 0LL;
              v24 = 0LL;
              if ( (int)HalGetInterruptTargetInformation(2LL, 0LL, &v24) >= 0 && (BYTE8(v24) & 1) != 0 )
                BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
              PciNumaNodeCount = 0;
              PciGroupZeroNumaNodeCount = 0;
              PciProcessorCount = 0;
              PciNumaNodes = 0LL;
              KeInitializeEvent(&PciNumaInformationLock, SynchronizationEvent, 1u);
              SystemWideHackFlags = PciGetNumaInformation();
              if ( SystemWideHackFlags >= 0 )
              {
                WPP_MAIN_CB.Queue.Wcb.DeviceObject = (void *)PciGetAcpiTable(1413563479LL);
                if ( !WPP_MAIN_CB.Queue.Wcb.DeviceObject )
                  WPP_MAIN_CB.Queue.Wcb.DeviceObject = (void *)PciGetAcpiTable(1414677591LL);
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
                  if ( (unsigned int)VfIsVerificationEnabled(2LL, 0LL)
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
                  WheaConfigureErrorSource(4LL, &PcipErrorSourceConfiguration);
                  ExpressDevicesEnabledForWake = 0;
                  KeInitializeSpinLock(&ExpressWakeControlLock);
                  PciDiagInitialize();
                  PciTraceLogInitialize();
                  WPP_MAIN_CB.ActiveThreadCount = 0;
                  PciGetArbiterTracingPolicyFromRegistry(KeyHandle);
                  RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = &DestinationString;
                  ObjectAttributes.RootDirectory = 0LL;
                  ObjectAttributes.Attributes = 80;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  if ( ExCreateCallback(
                         (PCALLBACK_OBJECT *)&WPP_MAIN_CB.Queue.ListEntry.Blink,
                         &ObjectAttributes,
                         0,
                         1u) >= 0 )
                    *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = ExRegisterCallback(
                                                                           (PCALLBACK_OBJECT)WPP_MAIN_CB.Queue.ListEntry.Blink,
                                                                           (PCALLBACK_FUNCTION)PciPowerStateCallback,
                                                                           0LL);
                  else
                    WPP_MAIN_CB.Queue.ListEntry.Blink = 0LL;
                  PciInitConsoleLock();
                  WPP_MAIN_CB.Queue.Wcb.DeviceRoutine = 0LL;
                  if ( ZwQuerySystemInformation(SystemBootGraphicsInformation, SystemInformation, 0x20u, 0LL) >= 0 )
                    WPP_MAIN_CB.Queue.Wcb.DeviceRoutine = *(_IO_ALLOCATION_ACTION (__fastcall **)(_DEVICE_OBJECT *, _IRP *, void *, void *))&SystemInformation[0];
                  PciInitializeBusIdleTimeout(KeyHandle);
                  PciCheckFpbOptOutInNonNativeMode((__int64)KeyHandle);
                  PciCheckDsmIgnoreBootConfigStrictMode((__int64)KeyHandle);
                  PciCheckKsrBootPowerOnD3Devices((__int64)KeyHandle);
                  SystemWideHackFlags = 0;
                }
              }
            }
          }
          else
          {
            SystemWideHackFlags = v16;
          }
        }
      }
    }
  }
LABEL_70:
  if ( Handle )
    ZwClose(Handle);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( SystemWideHackFlags < 0 )
  {
    PciCfgDestroyDeviceConfigSpaceCaptureOverride();
    if ( WPP_MAIN_CB.DeviceObjectExtension )
      PciUnregisterBugcheckCallback();
    if ( PciRegistryPath.Buffer )
    {
      ExFreePoolWithTag(PciRegistryPath.Buffer, 0x42696350u);
      PciRegistryPath.Buffer = 0LL;
    }
    if ( PciSegmentList )
    {
      ExFreePoolWithTag(PciSegmentList, 0x42696350u);
      PciSegmentList = 0LL;
    }
    if ( WPP_MAIN_CB.Queue.Wcb.DeviceObject )
      ExFreePoolWithTag(WPP_MAIN_CB.Queue.Wcb.DeviceObject, 0x42696350u);
    if ( WPP_MAIN_CB.DeviceQueue.1 )
      ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.DeviceQueue.32, 0x42696350u);
    if ( WPP_MAIN_CB.SecurityDescriptor )
      ExFreePoolWithTag(WPP_MAIN_CB.SecurityDescriptor, 0x42696350u);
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
