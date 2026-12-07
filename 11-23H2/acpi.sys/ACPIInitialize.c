/*
 * XREFs of ACPIInitialize
 * Callers:
 *     ACPIInitStartACPI
 * Callees:
 *     ACPIEnableInitializeACPI
 *     ACPIGetTableVersion
 *     ACPIInitializeAMLI
 *     ACPIInitializeDDBs
 *     ACPIInitializeKernelTableHandler
 *     ACPIInternalGetDeviceExtension
 *     ACPIInternalInterruptHonorBiosPolarities
 *     ACPIInterruptInitialize
 *     AcpiIrqLibConfigureLibrary
 *     AcpiIrqLibInitializeGlobalState
 *     ACPIKsrSupportInitialize
 *     ACPILoadProcessRSDT
 *     ACPIQueryPhysicalDeviceLocation
 *     NotifyHalWithMachineStatesAndRetrieveInterruptModel
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

char __fastcall ACPIInitialize(ULONG_PTR BugCheckParameter3)
{
  int v2; // eax
  int v3; // eax
  _QWORD *v4; // rax
  int v5; // eax
  int v6; // eax
  ULONG_PTR v7; // rbx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  ULONG_PTR v11; // rbx
  __int64 DeviceExtension; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-28h]
  char v15[8]; // [rsp+28h] [rbp-20h]
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF
  int v17; // [rsp+60h] [rbp+18h] BYREF

  v16 = 0;
  v17 = 0;
  LODWORD(BugCheckParameter4) = 3;
  v2 = EmProviderRegister(
         (__int64)AcpiDriverObject,
         (__int64)&EntryReg,
         3LL,
         (__int64)&CallbackReg,
         BugCheckParameter4,
         (__int64)&AcpiEmProviderHandle);
  if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v15 = v2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0x1Fu,
      &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids,
      *(_QWORD *)v15);
  }
  v3 = ACPIInitializeAMLI();
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v15 = v3;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x20u,
        &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids,
        *(_QWORD *)v15);
    }
    KeBugCheckEx(0xA5u, 0x11uLL, 0LL, 0LL, 0LL);
  }
  AcpiIrqLibInitializeGlobalState(BugCheckParameter3);
  KeInitializeSpinLock(&GpeTableLock);
  KeInitializeSpinLock(&NotifyHandlerLock);
  qword_1C0070128 = (__int64)&AcpiDynamicDataBlockTableList;
  AcpiDynamicDataBlockTableList = (__int64)&AcpiDynamicDataBlockTableList;
  KeInitializeSpinLock((PKSPIN_LOCK)AcpiInformation + 8);
  v4 = (_QWORD *)((char *)AcpiInformation + 48);
  *((_QWORD *)AcpiInformation + 7) = (char *)AcpiInformation + 48;
  *v4 = v4;
  *((_QWORD *)AcpiInformation + 9) = 0LL;
  *((_DWORD *)AcpiInformation + 20) = 0;
  v5 = ACPILoadProcessRSDT();
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v15 = v5;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x21u,
        &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids,
        *(_QWORD *)v15);
    }
    KeBugCheckEx(0xA5u, 0x11uLL, 3uLL, 0LL, 0LL);
  }
  gAcpiHonorBiosPolarities = ACPIInternalInterruptHonorBiosPolarities();
  if ( (int)ACPIGetTableVersion(1346584902, &v16) >= 0 && v16 >= 5 )
  {
    AcpiRetainDebugDeviceInD0 = 1;
  }
  ACPIKsrSupportInitialize();
  ACPIEnableInitializeACPI(0);
  v6 = ACPIInitializeDDBs();
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v15 = v6;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0x22u,
        &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids,
        *(_QWORD *)v15);
    }
    KeBugCheckEx(0xA5u, 0x11uLL, 4uLL, 0LL, v7);
  }
  v8 = NotifyHalWithMachineStatesAndRetrieveInterruptModel(&v17);
  if ( v8 < 0 )
  {
    KeBugCheckEx(0xA5u, 0x11uLL, 5uLL, 0LL, v8);
  }
  v9 = AcpiIrqLibConfigureLibrary(v17, *((_QWORD *)AcpiInformation + 4));
  if ( v9 < 0 )
  {
    KeBugCheckEx(0xA5u, 0x11uLL, 6uLL, 0LL, v9);
  }
  v10 = ACPIInterruptInitialize(BugCheckParameter3);
  v11 = v10;
  if ( v10 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x23u,
        &WPP_94a568583922335cc08c125c0dbec1dc_Traceguids);
    }
    KeBugCheckEx(0xA5u, 0x11uLL, 7uLL, 0LL, v11);
  }
  ACPIInitializeKernelTableHandler(1, *(_QWORD *)(BugCheckParameter3 + 8));
  DeviceExtension = ACPIInternalGetDeviceExtension(BugCheckParameter3);
  if ( DeviceExtension )
  {
    ACPIQueryPhysicalDeviceLocation(DeviceExtension);
  }
  return 1;
}
