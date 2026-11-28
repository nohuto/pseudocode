/*
 * XREFs of StartParentFdo @ 0x1C0025080
 * Callers:
 *     DispatchFdoPnp @ 0x1C0022C60 (DispatchFdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004DC0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0007374 (QueryUSBStackAndDeviceCapabilities.c)
 *     GetInterfaceList @ 0x1C0007750 (GetInterfaceList.c)
 *     WPP_RECORDER_SF_i @ 0x1C00079C8 (WPP_RECORDER_SF_i.c)
 *     RtlStringCchPrintfA @ 0x1C0007A7C (RtlStringCchPrintfA.c)
 *     EnableIdleTimer @ 0x1C0007AE8 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_dd @ 0x1C00089D0 (WPP_RECORDER_SF_dd.c)
 *     __security_check_cookie @ 0x1C000D560 (__security_check_cookie.c)
 *     RecordStartFailData @ 0x1C000F078 (RecordStartFailData.c)
 *     memset @ 0x1C000FB00 (memset.c)
 *     FreeInterfaceList @ 0x1C00111C0 (FreeInterfaceList.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0011BC4 (WPP_RECORDER_SF_ddd.c)
 *     ReportStartFailData @ 0x1C0013604 (ReportStartFailData.c)
 *     ResetDevice @ 0x1C0013740 (ResetDevice.c)
 *     ParentGetD3ColdInterface @ 0x1C0024998 (ParentGetD3ColdInterface.c)
 *     ParentQueryForInterface @ 0x1C0024AC0 (ParentQueryForInterface.c)
 *     GetParentFdoCapabilities @ 0x1C0024D38 (GetParentFdoCapabilities.c)
 *     CallDriverSync @ 0x1C0024EE0 (CallDriverSync.c)
 *     USBC_RegisterWmi @ 0x1C0025950 (USBC_RegisterWmi.c)
 *     CheckParentIdle @ 0x1C0025A34 (CheckParentIdle.c)
 *     CreateFunctionList @ 0x1C0025B0C (CreateFunctionList.c)
 *     CreateStaticFunctionPDOs @ 0x1C00264C0 (CreateStaticFunctionPDOs.c)
 *     ParentFindOriginalConfiguration @ 0x1C0026DF4 (ParentFindOriginalConfiguration.c)
 *     GetConfigDescriptor @ 0x1C0027698 (GetConfigDescriptor.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0027834 (GetMsExtendedConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C0027B74 (GetMsOs20DescriptorSet.c)
 *     ParentSelectConfiguration @ 0x1C0027E40 (ParentSelectConfiguration.c)
 *     GetDeviceDescriptor @ 0x1C002807C (GetDeviceDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C002882C (USBC_QueryKseDeviceFlags.c)
 *     ParentFindAltConfiguration @ 0x1C002AC2C (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C002AD28 (RegisterCompositeDevice.c)
 */

__int64 __fastcall StartParentFdo(__int64 a1, __int64 a2)
{
  int v2; // r13d
  unsigned int v3; // r15d
  ULONG v5; // r12d
  __int64 v6; // rcx
  int v7; // edx
  _WORD *Pool2; // rsi
  NTSTATUS DevicePropertyData; // eax
  int v10; // edx
  int DeviceDescriptor; // edi
  _IRP *v12; // r12
  ULONGLONG v13; // rsi
  int v14; // edx
  ULONGLONG v15; // rcx
  _WORD *v16; // rdi
  __int64 v17; // rax
  int v18; // edx
  __int64 v19; // rax
  int v21; // r15d
  __int64 v22; // rax
  ULONGLONG v23; // rsi
  int v24; // eax
  int v25; // edx
  ULONGLONG v26; // rax
  int v27; // edx
  int v28; // eax
  int OriginalConfiguration; // eax
  char v30; // si
  int v31; // r9d
  __int64 v32; // rdi
  _QWORD *InterfaceList; // rax
  void *v34; // rcx
  int v35; // edx
  __int64 v36; // rdx
  __int64 v37; // r8
  int Size; // [rsp+20h] [rbp-60h]
  int Sizea; // [rsp+20h] [rbp-60h]
  PVOID Data; // [rsp+28h] [rbp-58h]
  PULONG RequiredSize; // [rsp+30h] [rbp-50h]
  _BYTE v43[4]; // [rsp+40h] [rbp-40h] BYREF
  ULONG v44; // [rsp+44h] [rbp-3Ch] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+48h] [rbp-38h]
  ULONG Type; // [rsp+50h] [rbp-30h] BYREF
  int v47; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v48; // [rsp+58h] [rbp-28h] BYREF
  __int64 v49; // [rsp+60h] [rbp-20h] BYREF
  char pszDest[16]; // [rsp+68h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a1 + 12);
  v3 = 0;
  v49 = 0LL;
  v48 = 0LL;
  v44 = 0;
  v47 = 0;
  Type = 0;
  *(_QWORD *)pszDest = a2;
  v43[0] = 0;
  *(_DWORD *)(a1 + 12) = 1;
  v5 = 128;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  while ( 1 )
  {
    v6 = 256LL;
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 512 )
      v6 = 64LL;
    Pool2 = (_WORD *)ExAllocatePool2(v6, v5, 1130525525LL);
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v7, 8, 40, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
      }
      DeviceDescriptor = -1073741670;
      KeQueryUnbiasedInterruptTime();
      goto LABEL_81;
    }
    memset(Pool2, 0, v5);
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(a1 + 24),
                           &DEVPKEY_Device_HardwareIds,
                           0,
                           0,
                           v5,
                           Pool2,
                           &v44,
                           &Type);
    DeviceDescriptor = DevicePropertyData;
    if ( DevicePropertyData != -1073741789 )
      break;
    v5 = v44;
    ++v3;
    ExFreePoolWithTag(Pool2, 0x43627355u);
    if ( v3 >= 2 )
    {
      v12 = *(_IRP **)pszDest;
      goto LABEL_8;
    }
  }
  if ( DevicePropertyData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Data) = DevicePropertyData;
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v10,
        8,
        41,
        (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
        Data);
    }
    ExFreePoolWithTag(Pool2, 0x43627355u);
    KeQueryUnbiasedInterruptTime();
    goto LABEL_81;
  }
  v16 = Pool2;
  if ( *Pool2 )
  {
    while ( 1 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( v16[v17] );
      if ( (unsigned int)v17 >= 6 && swscanf_s(&v16[(unsigned int)v17 - 6], L"&MI_%02x", &v47) )
        break;
      v19 = -1LL;
      while ( v16[++v19] != 0 )
        ;
      v16 += v19 + 1;
      if ( !*v16 )
        goto LABEL_22;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v18) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v18, 8, 42, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
    }
    DeviceDescriptor = -1073741823;
    ExFreePoolWithTag(Pool2, 0x43627355u);
    KeQueryUnbiasedInterruptTime();
LABEL_81:
    v12 = *(_IRP **)pszDest;
    goto LABEL_82;
  }
LABEL_22:
  ExFreePoolWithTag(Pool2, 0x43627355u);
  v12 = *(_IRP **)pszDest;
  v21 = 0;
  v22 = *(_QWORD *)(*(_QWORD *)pszDest + 184LL);
  *(_OWORD *)(v22 - 72) = *(_OWORD *)v22;
  *(_OWORD *)(v22 - 56) = *(_OWORD *)(v22 + 16);
  *(_OWORD *)(v22 - 40) = *(_OWORD *)(v22 + 32);
  *(_QWORD *)(v22 - 24) = *(_QWORD *)(v22 + 48);
  *(_BYTE *)(v22 - 69) = 0;
  v23 = KeQueryUnbiasedInterruptTime();
  v24 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v12, 0, *(_DEVICE_OBJECT **)(a1 + 32));
  DeviceDescriptor = v24;
  if ( v24 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Data) = v24;
      LOBYTE(v25) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v25,
        8,
        43,
        (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
        Data);
    }
    LODWORD(RequiredSize) = 0;
    RecordStartFailData(a1, DeviceDescriptor, 0, -1610612732, 1179865158, 0LL, (size_t)RequiredSize);
    KeQueryUnbiasedInterruptTime();
    goto LABEL_82;
  }
  v26 = KeQueryUnbiasedInterruptTime();
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 1368), (v26 - v23) / 0x2710, 2, 44, Size, (v26 - v23) / 0x2710);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v13 = UnbiasedInterruptTime;
  if ( v2 )
  {
    if ( v2 == 2 )
    {
      v15 = KeQueryUnbiasedInterruptTime();
      goto LABEL_10;
    }
    if ( v2 == 6 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v27) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v27, 2, 45, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
      }
      v28 = ParentSelectConfiguration(a1, *(void **)(a1 + 56), *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
      *(_DWORD *)(a1 + 392) = 0;
      DeviceDescriptor = v28;
      EnableIdleTimer(a1, 1);
      goto LABEL_9;
    }
    DeviceDescriptor = -1073741436;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Data) = v2;
      LOBYTE(v27) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v27,
        8,
        50,
        (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
        Data);
    }
    KeQueryUnbiasedInterruptTime();
    goto LABEL_82;
  }
  QueryUSBStackAndDeviceCapabilities(a1);
  ParentGetD3ColdInterface(a1);
  ParentQueryForInterface(a1);
  OriginalConfiguration = ParentFindOriginalConfiguration(a1, v43);
  v30 = v43[0];
  if ( OriginalConfiguration < 0 )
    v30 = 0;
  v43[0] = v30;
  while ( 1 )
  {
    *(_BYTE *)(a1 + 64) = v30;
    DeviceDescriptor = GetDeviceDescriptor(a1);
    if ( DeviceDescriptor < 0 )
      goto LABEL_53;
    v31 = *(unsigned __int16 *)(a1 + 104);
    v32 = *(_QWORD *)(a1 + 1368);
    Sizea = *(unsigned __int16 *)(a1 + 106);
    *(_OWORD *)pszDest = 0LL;
    RtlStringCchPrintfA(pszDest, 0x10uLL, "VEN%04X DEV%04X", v31, Sizea);
    imp_WppRecorderLogSetIdentifier(WPP_GLOBAL_Control, v32, pszDest);
    DeviceDescriptor = GetConfigDescriptor(a1);
    if ( DeviceDescriptor < 0 )
      goto LABEL_53;
    DeviceDescriptor = GetParentFdoCapabilities(a1);
    if ( DeviceDescriptor < 0 )
      goto LABEL_53;
    USBC_QueryKseDeviceFlags(
      *(unsigned __int16 *)(a1 + 104),
      *(unsigned __int16 *)(a1 + 106),
      *(unsigned __int16 *)(a1 + 108),
      (unsigned int)&v48,
      (__int64)&v49,
      *(_QWORD *)(a1 + 1368));
    if ( (v48 & 0x200000) != 0 || (v49 & 0x200000) != 0 )
      *(_DWORD *)(a1 + 1224) |= 0x20u;
    InterfaceList = GetInterfaceList(a1, *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 56));
    *(_QWORD *)(a1 + 88) = InterfaceList;
    if ( !InterfaceList )
    {
      DeviceDescriptor = -1073741668;
      goto LABEL_53;
    }
    DeviceDescriptor = ParentSelectConfiguration(
                         a1,
                         *(void **)(a1 + 56),
                         *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
    if ( DeviceDescriptor >= 0 )
      break;
    if ( (int)ParentFindAltConfiguration(a1, v43) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = v43[0];
        WPP_RECORDER_SF_ddd(
          *(_QWORD *)(a1 + 1368),
          v36,
          v37,
          0x2Fu,
          (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
LABEL_53:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(a1 + 1368),
            2u,
            8u,
            0x30u,
            (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
        goto LABEL_55;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = v43[0];
      WPP_RECORDER_SF_dd(
        *(_QWORD *)(a1 + 1368),
        4u,
        1u,
        0x2Eu,
        (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
      goto LABEL_53;
    }
    v30 = v43[0];
LABEL_55:
    FreeInterfaceList(a1, 1);
    v34 = *(void **)(a1 + 48);
    if ( v34 )
      ExFreePoolWithTag(v34, 0x43627355u);
    *(_QWORD *)(a1 + 48) = 0LL;
    *(_QWORD *)(a1 + 56) = 0LL;
    ResetDevice(a1);
    if ( (unsigned int)++v21 >= 3 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Data) = DeviceDescriptor;
        LOBYTE(v35) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v35,
          8,
          49,
          (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
          Data);
      }
      DbgPrint("USBCCGP: ERROR: All enumeration attempts failed!! status 0x%x\n", DeviceDescriptor);
      KeQueryUnbiasedInterruptTime();
      goto LABEL_82;
    }
  }
  DeviceDescriptor = CreateFunctionList(a1);
  if ( DeviceDescriptor >= 0 )
  {
    GetMsOs20DescriptorSet(a1);
    GetMsExtendedConfigDescriptor(a1);
    if ( *(_BYTE *)(a1 + 1360) )
      RegisterCompositeDevice(a1);
    DeviceDescriptor = CreateStaticFunctionPDOs(a1);
    if ( DeviceDescriptor >= 0 )
    {
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a1 + 24), BusRelations);
      KeSetTimer((PKTIMER)(a1 + 992), (LARGE_INTEGER)-50000000LL, (PKDPC)(a1 + 1056));
    }
    CheckParentIdle(a1);
  }
LABEL_8:
  v13 = UnbiasedInterruptTime;
LABEL_9:
  v15 = KeQueryUnbiasedInterruptTime();
  if ( DeviceDescriptor >= 0 )
  {
LABEL_10:
    *(_DWORD *)(a1 + 12) = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 1368), (v15 - v13) / 0x2710, 1, 52, Size, (v15 - v13) / 0x2710);
    USBC_RegisterWmi(a1);
    goto LABEL_85;
  }
LABEL_82:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(Data) = DeviceDescriptor;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1368),
      v14,
      8,
      51,
      (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
      Data);
  }
  *(_DWORD *)(a1 + 12) = 3;
  ReportStartFailData(a1);
LABEL_85:
  UsbcCompleteIrp(a1, DeviceDescriptor, v12);
  return (unsigned int)DeviceDescriptor;
}
