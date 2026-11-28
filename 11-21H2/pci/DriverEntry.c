/*
 * XREFs of DriverEntry @ 0x1C007AA2C
 * Callers:
 *     GsDriverEntry @ 0x1C007A010 (GsDriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     PciInitializeFeatureStaging @ 0x1C0010750 (PciInitializeFeatureStaging.c)
 *     PciUninitializeFeatureStaging @ 0x1C0010768 (PciUninitializeFeatureStaging.c)
 *     PciUnregisterBugcheckCallback @ 0x1C001E020 (PciUnregisterBugcheckCallback.c)
 *     WppLoadTracingSupport @ 0x1C0045BB0 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C0045CF4 (WppInitKm.c)
 *     PciCfgCheckSecurePciManageConfigSpace @ 0x1C0045DA8 (PciCfgCheckSecurePciManageConfigSpace.c)
 *     PciCfgInitializeRecordContext @ 0x1C0045DD0 (PciCfgInitializeRecordContext.c)
 *     PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x1C00460E4 (PciCfgGetDeviceConfigSpaceCaptureOverride.c)
 *     PciUnicodeStringStrStr @ 0x1C00461B0 (PciUnicodeStringStrStr.c)
 *     PciInitCfgAccessLogList @ 0x1C0046258 (PciInitCfgAccessLogList.c)
 *     PciGetNumaInformation @ 0x1C0046290 (PciGetNumaInformation.c)
 *     PciCheckFpbOptOutInNonNativeMode @ 0x1C0046FC4 (PciCheckFpbOptOutInNonNativeMode.c)
 *     PciCheckDsmIgnoreBootConfigStrictMode @ 0x1C0046FE8 (PciCheckDsmIgnoreBootConfigStrictMode.c)
 *     PciGetArbiterTracingPolicyFromRegistry @ 0x1C004B858 (PciGetArbiterTracingPolicyFromRegistry.c)
 *     PciOpenKey @ 0x1C004DF40 (PciOpenKey.c)
 *     PciGetRegistryValue @ 0x1C004E1A0 (PciGetRegistryValue.c)
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x1C0069F5C (PciCfgDestroyDeviceConfigSpaceCaptureOverride.c)
 *     PciDeregisterWithEM @ 0x1C0070F0C (PciDeregisterWithEM.c)
 *     PciBuildHackTable @ 0x1C007A1C0 (PciBuildHackTable.c)
 *     PciGetDebugPorts @ 0x1C007A3A0 (PciGetDebugPorts.c)
 *     PciQueryInterruptSteeringInformation @ 0x1C007A510 (PciQueryInterruptSteeringInformation.c)
 *     PciBuildDefaultIoExclusionLists @ 0x1C007A5A0 (PciBuildDefaultIoExclusionLists.c)
 *     PciDiagInitialize @ 0x1C007A724 (PciDiagInitialize.c)
 *     PciInitConsoleLock @ 0x1C007A800 (PciInitConsoleLock.c)
 *     PciInitializeBusIdleTimeout @ 0x1C007A968 (PciInitializeBusIdleTimeout.c)
 *     PciGetAcpiTable @ 0x1C007B524 (PciGetAcpiTable.c)
 *     PciGetSystemWideHackFlags @ 0x1C007B6E4 (PciGetSystemWideHackFlags.c)
 *     PciTraceLogInitialize @ 0x1C007B760 (PciTraceLogInitialize.c)
 *     PciKsrRestorePersistentContext @ 0x1C007BE54 (PciKsrRestorePersistentContext.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // r15
  _DRIVER_EXTENSION *DriverExtension; // rax
  NTSTATUS SystemWideHackFlags; // ebx
  __int64 Pool2; // rax
  __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  PVOID v12; // rbx
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  PVOID v19; // [rsp+68h] [rbp-98h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING v21; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v22[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v23; // [rsp+B4h] [rbp-4Ch]
  PVOID v24; // [rsp+B8h] [rbp-48h]
  __int64 v25; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v27; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v28; // [rsp+E8h] [rbp-18h]
  _OWORD SystemInformation[2]; // [rsp+F0h] [rbp-10h] BYREF

  memset(&ObjectAttributes, 0, 44);
  v23 = 0;
  P = 0LL;
  memset(SystemInformation, 0, sizeof(SystemInformation));
  LODWORD(v14) = 0;
  v19 = 0LL;
  DestinationString = 0LL;
  v28 = 0LL;
  v21 = 0LL;
  v27 = 0LL;
  PciInitializeFeatureStaging();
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
            (PUCHAR)&Component) )
    {
      ExFreePoolWithTag(WPP_MAIN_CB.DeviceObjectExtension, 0x42696350u);
      WPP_MAIN_CB.DeviceObjectExtension = 0LL;
      SystemWideHackFlags = -1073741823;
      goto LABEL_63;
    }
  }
  PciRegistryPath.Buffer = (wchar_t *)ExAllocatePool2(256LL, RegistryPath->MaximumLength, 1114202960LL);
  if ( !PciRegistryPath.Buffer )
  {
LABEL_4:
    SystemWideHackFlags = -1073741670;
    goto LABEL_63;
  }
  PciRegistryPath.MaximumLength = RegistryPath->MaximumLength;
  PciRegistryPath.Length = 0;
  RtlCopyUnicodeString(&PciRegistryPath, RegistryPath);
  v25 = 0LL;
  qword_1C003B978 = (__int64)&PciEarlyRestoreList;
  PciEarlyRestoreList = &PciEarlyRestoreList;
  qword_1C003A638 = (__int64)&PciRcecList;
  PciRcecList = (__int64)&PciRcecList;
  qword_1C003A898 = (__int64)&PciRecoveryListHead;
  PciRecoveryListHead = (__int64)&PciRecoveryListHead;
  PciKsrShutdownContext = 0LL;
  if ( (int)KsrGetFirmwareInformation(&v25) >= 0 )
  {
    v18 = 0LL;
    KsrEnumeratePersistedMemory(&GUID_PCI_KSR_CONTEXT, PciKsrEnumeratePersistedMemory, &v18);
    if ( !v18 )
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
      SystemWideHackFlags = PciBuildHackTable(KeyHandle);
      if ( SystemWideHackFlags >= 0 )
      {
        SystemWideHackFlags = EmProviderRegister(DriverObject, &EntryReg, 1LL, &CallbackReg, 5, &WPP_MAIN_CB.DeviceLock);
        if ( SystemWideHackFlags >= 0 )
        {
          LODWORD(v18) = PciGetDebugPorts(v11, v10);
          if ( (int)v18 < 0 )
            LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) = 0;
          if ( PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, (NTSTATUS *)&v18) )
          {
            PciCfgGetDeviceConfigSpaceCaptureOverride();
            if ( (int)PciGetRegistryValue(
                        L"PciCfgLogSize",
                        (const WCHAR *)L"Control\\PnP\\PCI",
                        Handle,
                        4,
                        &P,
                        (ULONG *)&v14) >= 0 )
            {
              if ( (_DWORD)v14 == 4 && *(_DWORD *)P )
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
                        &v19,
                        (ULONG *)&v14) >= 0 )
            {
              v12 = v19;
              v21.Buffer = L"PCILOCK";
              v22[1] = v14;
              v22[0] = v14 - 2;
              *(_DWORD *)&v21.Length = 1048590;
              v24 = v19;
              if ( PciUnicodeStringStrStr(v22, &v21) )
                LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
              ExFreePoolWithTag(v12, 0x42696350u);
            }
            if ( !LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink)
              && (int)PciGetRegistryValue(
                        L"PCILock",
                        (const WCHAR *)L"Control\\BiosInfo\\PCI",
                        Handle,
                        4,
                        &P,
                        (ULONG *)&v14) >= 0 )
            {
              if ( (_DWORD)v14 == 4 && *(_DWORD *)P == 1 )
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
                          (ULONG *)&v14) >= 0 )
              {
                if ( P && (_DWORD)v14 == 4 )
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
                          (ULONG *)&v14) >= 0
                && P
                && (_DWORD)v14 == 4 )
              {
                LOBYTE(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc) = *(_BYTE *)P;
                ExFreePoolWithTag(P, 0x42696350u);
              }
              HIDWORD(WPP_MAIN_CB.Queue.Wcb.CurrentIrp) = 0;
              PciInitCfgAccessLogList();
              BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
              if ( (int)HalGetInterruptTargetInformation(2LL, 0LL, &v27) >= 0 && (BYTE8(v27) & 1) != 0 )
                BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
              PciNumaNodeCount = 0;
              PciGroupZeroNumaNodeCount = 0;
              PciProcessorCount = 0;
              PciNumaNodesProcessorMask = 0LL;
              PciRoundRobinCurrentProcessor = 0LL;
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
                  SystemWideHackFlags = 0;
                }
              }
            }
          }
          else
          {
            SystemWideHackFlags = v18;
          }
        }
      }
    }
  }
LABEL_63:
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
    PciUninitializeFeatureStaging();
  }
  return SystemWideHackFlags;
}
