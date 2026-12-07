/*
 * XREFs of ACPIDispatchAddDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPICreateRootSymbolicLink
 *     ACPIGetPortRangeInterfaces
 *     AcpiSetupNativeMethodInterface
 *     memset
 *     RtlStringCchCopyA
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Lqss
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_sL
 */

__int64 __fastcall ACPIDispatchAddDevice(PDRIVER_OBJECT DriverObject, _DEVICE_OBJECT *a2)
{
  char v2; // bl
  _DEVICE_OBJECT *v5; // rbp
  char *Pool2; // r15
  unsigned int v7; // edi
  char *v8; // rax
  char *v9; // r12
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  _QWORD *v12; // rax
  _QWORD *v13; // r14
  const char *v14; // rax
  const char *v15; // rcx
  KIRQL v16; // al
  KIRQL v17; // al
  __int64 v18; // rdx
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-48h]
  PDEVICE_OBJECT SourceDevice; // [rsp+90h] [rbp+18h] BYREF

  v2 = 0;
  SourceDevice = 0LL;
  v5 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xEuLL, 'SpcA');
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0xBu,
        (LPGUID)&WPP_873495602edc3841eae09abdb4433b98_Traceguids,
        14);
    }
    v7 = -1073741670;
LABEL_24:
    if ( SourceDevice )
    {
      IoDeleteDevice(SourceDevice);
    }
    v14 = (const char *)&unk_1400C3BB3;
    v15 = (const char *)&unk_1400C3BB3;
    goto LABEL_33;
  }
  RtlStringCchCopyA(Pool2, 0xEuLL, "ACPI\\PNP0C08");
  v8 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xBuLL, 'SpcA');
  v9 = v8;
  if ( !v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0xCu,
        (LPGUID)&WPP_873495602edc3841eae09abdb4433b98_Traceguids,
        11);
    }
LABEL_19:
    v7 = -1073741670;
LABEL_20:
    ExFreePoolWithTag(Pool2, 0);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 0);
    }
    if ( v5 )
    {
      IoDetachDevice(v5);
    }
    goto LABEL_24;
  }
  RtlStringCchCopyA(v8, 0xBuLL, "0x5F534750");
  v10 = IoCreateDevice(DriverObject, 0, 0LL, FILE_DEVICE_ACPI, FILE_DEVICE_SECURE_OPEN, 0, &SourceDevice);
  v7 = v10;
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(DeviceObject) = v10;
      WPP_RECORDER_SF_sL(
        WPP_GLOBAL_Control->AutoLogContext,
        v11,
        6u,
        0xDu,
        (LPGUID)&WPP_873495602edc3841eae09abdb4433b98_Traceguids,
        Pool2,
        DeviceObject);
    }
    SourceDevice = 0LL;
    goto LABEL_20;
  }
  v5 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  if ( !v5 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0xEu,
        (LPGUID)&WPP_873495602edc3841eae09abdb4433b98_Traceguids,
        SourceDevice,
        a2);
    }
    v7 = -1073741810;
    goto LABEL_20;
  }
  v12 = ExAllocateFromNPagedLookasideList(&DeviceExtensionLookAsideList);
  v13 = v12;
  if ( !v12 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0xFu,
        (LPGUID)&WPP_873495602edc3841eae09abdb4433b98_Traceguids);
    }
    goto LABEL_19;
  }
  memset(v12, 0, 0x468uLL);
  *((_DWORD *)v13 + 183) = 1;
  _InterlockedIncrement((volatile signed __int32 *)v13 + 182);
  v16 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  SourceDevice->DeviceExtension = v13;
  v13[96] = SourceDevice;
  v13[97] = v5;
  v13[76] = Pool2;
  v13[3] = &AcpiFdoIrpDispatch;
  v13[98] = a2;
  *((_DWORD *)v13 + 4) = 1599293264;
  v13[77] = v9;
  *((_DWORD *)v13 + 127) = 0;
  *((_DWORD *)v13 + 128) = 1;
  *((_DWORD *)v13 + 129) = 1;
  *((_DWORD *)v13 + 130) = 1;
  *((_DWORD *)v13 + 131) = 1;
  *((_DWORD *)v13 + 132) = 4;
  *(_QWORD *)((char *)v13 + 532) = 4LL;
  *((_DWORD *)v13 + 135) = 0;
  *((_DWORD *)v13 + 137) = 1;
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v16);
  _InterlockedOr64(v13 + 1, 0x1E00000200010uLL);
  v13[101] = v13 + 100;
  v13[100] = v13 + 100;
  v13[103] = v13 + 102;
  v13[102] = v13 + 102;
  v13[105] = v13 + 104;
  v13[104] = v13 + 104;
  v13[107] = v13 + 106;
  v13[106] = v13 + 106;
  v13[74] = v13 + 73;
  v13[73] = v13 + 73;
  *((_DWORD *)v13 + 176) = -1;
  v13[90] = v13 + 89;
  v13[89] = v13 + 89;
  *v13 = &gAcpiTriageInfo;
  ::DriverObject = DriverObject;
  v17 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  RootDeviceExtension = (ULONG_PTR)v13;
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v17);
  ACPIGetPortRangeInterfaces(a2);
  if ( IoWMIRegistrationControl(SourceDevice, 1u) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0xAu,
      (LPGUID)&WPP_3ad0379a4aff33c3a6e5470e3717ea43_Traceguids);
  }
  AcpiSetupNativeMethodInterface();
  SourceDevice->Flags &= ~0x80u;
  ACPICreateRootSymbolicLink(a2);
  IoRegisterPlugPlayNotification(
    EventCategoryDeviceInterfaceChange,
    1u,
    &GUID_PRM_DEVICE,
    ::DriverObject,
    AcpiPrmNotifyInterfaceChange,
    0LL,
    &NotificationEntry);
  v18 = v13[1];
  v14 = (const char *)&unk_1400C3BB3;
  v15 = (const char *)&unk_1400C3BB3;
  v2 = (char)v13;
  if ( (v18 & 0x200000000000LL) != 0 )
  {
    v15 = (const char *)v13[76];
    if ( (v18 & 0x400000000000LL) != 0 )
    {
      v14 = (const char *)v13[77];
    }
  }
LABEL_33:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x10u,
      (LPGUID)&WPP_873495602edc3841eae09abdb4433b98_Traceguids,
      v7,
      v2,
      v15,
      v14);
  }
  return v7;
}
