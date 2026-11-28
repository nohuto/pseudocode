/*
 * XREFs of StartParentFdo @ 0x1C0026FD0
 * Callers:
 *     DispatchFdoPnp @ 0x1C0023CF0 (DispatchFdoPnp.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C0004690 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004970 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006A50 (WPP_RECORDER_SF_.c)
 *     QueryUSBStackAndDeviceCapabilities @ 0x1C0007920 (QueryUSBStackAndDeviceCapabilities.c)
 *     EnableIdleTimer @ 0x1C0007CF8 (EnableIdleTimer.c)
 *     WPP_RECORDER_SF_L @ 0x1C0008970 (WPP_RECORDER_SF_L.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0009620 (WPP_RECORDER_SF_dd.c)
 *     WPP_RECORDER_SF_i @ 0x1C0009EA8 (WPP_RECORDER_SF_i.c)
 *     GetInterfaceList @ 0x1C0009F60 (GetInterfaceList.c)
 *     RtlStringCchPrintfA @ 0x1C000A1D8 (RtlStringCchPrintfA.c)
 *     __security_check_cookie @ 0x1C000DAD0 (__security_check_cookie.c)
 *     RecordStartFailData @ 0x1C000FB18 (RecordStartFailData.c)
 *     memset @ 0x1C0010640 (memset.c)
 *     FreeInterfaceList @ 0x1C00120C0 (FreeInterfaceList.c)
 *     WPP_RECORDER_SF_ddd @ 0x1C0012AAC (WPP_RECORDER_SF_ddd.c)
 *     ReportStartFailData @ 0x1C0014618 (ReportStartFailData.c)
 *     ResetDevice @ 0x1C0014754 (ResetDevice.c)
 *     USBC_RegisterWmi @ 0x1C0025A3C (USBC_RegisterWmi.c)
 *     CheckParentIdle @ 0x1C0025B20 (CheckParentIdle.c)
 *     CreateStaticFunctionPDOs @ 0x1C0025C00 (CreateStaticFunctionPDOs.c)
 *     ParentQueryForInterface @ 0x1C00264C0 (ParentQueryForInterface.c)
 *     GetParentFdoCapabilities @ 0x1C0026E24 (GetParentFdoCapabilities.c)
 *     ParentFindOriginalConfiguration @ 0x1C0027898 (ParentFindOriginalConfiguration.c)
 *     ParentGetD3ColdInterface @ 0x1C0027978 (ParentGetD3ColdInterface.c)
 *     CreateFunctionList @ 0x1C0027B78 (CreateFunctionList.c)
 *     CallDriverSync @ 0x1C0027CB0 (CallDriverSync.c)
 *     GetConfigDescriptor @ 0x1C0027E44 (GetConfigDescriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C00289F8 (GetMsOs20DescriptorSet.c)
 *     GetMsExtendedConfigDescriptor @ 0x1C0028D40 (GetMsExtendedConfigDescriptor.c)
 *     ParentSelectConfiguration @ 0x1C0029080 (ParentSelectConfiguration.c)
 *     GetDeviceDescriptor @ 0x1C00292BC (GetDeviceDescriptor.c)
 *     USBC_QueryKseDeviceFlags @ 0x1C0029A6C (USBC_QueryKseDeviceFlags.c)
 *     ParentFindAltConfiguration @ 0x1C002BB88 (ParentFindAltConfiguration.c)
 *     RegisterCompositeDevice @ 0x1C002BC84 (RegisterCompositeDevice.c)
 */

__int64 __fastcall StartParentFdo(__int64 a1, __int64 a2)
{
  int v2; // r13d
  unsigned int v3; // r15d
  ULONG v5; // r12d
  __int64 v6; // rcx
  void *Pool2; // rax
  int v8; // edx
  void *v9; // rsi
  NTSTATUS DevicePropertyData; // eax
  int v11; // edx
  int DeviceDescriptor; // edi
  _IRP *v13; // r12
  ULONGLONG v14; // rsi
  int v15; // edx
  ULONGLONG v16; // rcx
  _WORD *i; // rdi
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rax
  int v22; // r15d
  __int64 v23; // rax
  ULONGLONG v24; // rsi
  int v25; // eax
  int v26; // edx
  ULONGLONG v28; // rax
  int v29; // edx
  int v30; // eax
  int OriginalConfiguration; // eax
  char v32; // si
  int v33; // r9d
  __int64 v34; // rdi
  _QWORD *InterfaceList; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  void *v38; // rcx
  int v39; // edx
  int Size; // [rsp+20h] [rbp-49h]
  int Sizea; // [rsp+20h] [rbp-49h]
  PVOID Data; // [rsp+28h] [rbp-41h]
  PULONG RequiredSize; // [rsp+30h] [rbp-39h]
  _BYTE v44[8]; // [rsp+40h] [rbp-29h] BYREF
  ULONGLONG UnbiasedInterruptTime; // [rsp+48h] [rbp-21h]
  ULONG v46; // [rsp+50h] [rbp-19h] BYREF
  ULONG Type; // [rsp+54h] [rbp-15h] BYREF
  int v48; // [rsp+58h] [rbp-11h] BYREF
  __int64 v49; // [rsp+60h] [rbp-9h] BYREF
  __int64 v50; // [rsp+68h] [rbp-1h] BYREF
  char pszDest[16]; // [rsp+70h] [rbp+7h] BYREF

  v2 = *(_DWORD *)(a1 + 12);
  v3 = 0;
  v50 = 0LL;
  v49 = 0LL;
  v46 = 0;
  v48 = 0;
  Type = 0;
  *(_QWORD *)pszDest = a2;
  v44[0] = 0;
  *(_DWORD *)(a1 + 12) = 1;
  v5 = 128;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  while ( 1 )
  {
    v6 = 256LL;
    if ( LODWORD(WPP_MAIN_CB.Dpc.SystemArgument1) == 512 )
      v6 = 64LL;
    Pool2 = (void *)ExAllocatePool2(v6, v5, 1130525525LL);
    v9 = Pool2;
    if ( !Pool2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v8, 8, 40, (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
      }
      DeviceDescriptor = -1073741670;
      goto LABEL_81;
    }
    memset(Pool2, 0, v5);
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(a1 + 24),
                           &DEVPKEY_Device_HardwareIds,
                           0,
                           0,
                           v5,
                           v9,
                           &v46,
                           &Type);
    DeviceDescriptor = DevicePropertyData;
    if ( DevicePropertyData != -1073741789 )
      break;
    v5 = v46;
    ++v3;
    ExFreePoolWithTag(v9, 0x43627355u);
    if ( v3 >= 2 )
    {
      v13 = *(_IRP **)pszDest;
      goto LABEL_8;
    }
  }
  if ( DevicePropertyData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Data) = DevicePropertyData;
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        v11,
        8,
        41,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        Data);
    }
    ExFreePoolWithTag(v9, 0x43627355u);
LABEL_81:
    KeQueryUnbiasedInterruptTime();
    v13 = *(_IRP **)pszDest;
    goto LABEL_27;
  }
  for ( i = v9; *i; i += v20 + 1 )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( i[v18] );
    if ( (unsigned int)v18 >= 6 && swscanf_s(&i[(unsigned int)v18 - 6], L"&MI_%02x", &v48) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v19, 8, 42, (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
      }
      DeviceDescriptor = -1073741823;
      ExFreePoolWithTag(v9, 0x43627355u);
      KeQueryUnbiasedInterruptTime();
      v13 = *(_IRP **)pszDest;
      goto LABEL_27;
    }
    v20 = -1LL;
    while ( i[++v20] != 0 )
      ;
  }
  ExFreePoolWithTag(v9, 0x43627355u);
  v13 = *(_IRP **)pszDest;
  v22 = 0;
  v23 = *(_QWORD *)(*(_QWORD *)pszDest + 184LL);
  *(_OWORD *)(v23 - 72) = *(_OWORD *)v23;
  *(_OWORD *)(v23 - 56) = *(_OWORD *)(v23 + 16);
  *(_OWORD *)(v23 - 40) = *(_OWORD *)(v23 + 32);
  *(_QWORD *)(v23 - 24) = *(_QWORD *)(v23 + 48);
  *(_BYTE *)(v23 - 69) = 0;
  v24 = KeQueryUnbiasedInterruptTime();
  v25 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v13);
  DeviceDescriptor = v25;
  if ( v25 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Data) = v25;
      LOBYTE(v26) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        v26,
        8,
        43,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        Data);
    }
    LODWORD(RequiredSize) = 0;
    RecordStartFailData(a1, DeviceDescriptor, 0, -1610612732, 1179865158, 0LL, (size_t)RequiredSize);
LABEL_26:
    KeQueryUnbiasedInterruptTime();
    goto LABEL_27;
  }
  v28 = KeQueryUnbiasedInterruptTime();
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 1376), (v28 - v24) / 0x2710, 2, 44, Size, (v28 - v24) / 0x2710);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v14 = UnbiasedInterruptTime;
  if ( v2 )
  {
    if ( v2 == 2 )
    {
      v16 = KeQueryUnbiasedInterruptTime();
      goto LABEL_10;
    }
    if ( v2 == 6 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v29) = 4;
        WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v29, 2, 45, (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
      }
      v30 = ParentSelectConfiguration(a1, *(void **)(a1 + 56), *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
      *(_DWORD *)(a1 + 392) = 0;
      DeviceDescriptor = v30;
      EnableIdleTimer(a1, 1);
      goto LABEL_9;
    }
    DeviceDescriptor = -1073741436;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v29) = 2;
      WPP_RECORDER_SF_L(
        *(_QWORD *)(a1 + 1376),
        v29,
        8,
        50,
        (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
        v2);
      KeQueryUnbiasedInterruptTime();
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  QueryUSBStackAndDeviceCapabilities(a1);
  ParentGetD3ColdInterface(a1);
  ParentQueryForInterface(a1);
  OriginalConfiguration = ParentFindOriginalConfiguration(a1, v44);
  v32 = v44[0];
  if ( OriginalConfiguration < 0 )
    v32 = 0;
  v44[0] = v32;
  while ( 2 )
  {
    *(_BYTE *)(a1 + 64) = v32;
    DeviceDescriptor = GetDeviceDescriptor(a1);
    if ( DeviceDescriptor < 0 )
      goto LABEL_63;
    v33 = *(unsigned __int16 *)(a1 + 104);
    v34 = *(_QWORD *)(a1 + 1376);
    Sizea = *(unsigned __int16 *)(a1 + 106);
    *(_OWORD *)pszDest = 0LL;
    RtlStringCchPrintfA(pszDest, 0x10uLL, "VEN%04X DEV%04X", v33, Sizea);
    imp_WppRecorderLogSetIdentifier(WPP_GLOBAL_Control, v34, pszDest);
    DeviceDescriptor = GetConfigDescriptor(a1);
    if ( DeviceDescriptor < 0 )
      goto LABEL_63;
    DeviceDescriptor = GetParentFdoCapabilities(a1);
    if ( DeviceDescriptor < 0 )
      goto LABEL_63;
    USBC_QueryKseDeviceFlags(
      *(unsigned __int16 *)(a1 + 104),
      *(unsigned __int16 *)(a1 + 106),
      *(unsigned __int16 *)(a1 + 108),
      (unsigned int)&v49,
      (__int64)&v50,
      *(_QWORD *)(a1 + 1376));
    if ( (v49 & 0x200000) != 0 || (v50 & 0x200000) != 0 )
      *(_DWORD *)(a1 + 1232) |= 0x20u;
    InterfaceList = GetInterfaceList(a1, *(struct _USB_CONFIGURATION_DESCRIPTOR **)(a1 + 56));
    *(_QWORD *)(a1 + 88) = InterfaceList;
    if ( !InterfaceList )
    {
      DeviceDescriptor = -1073741668;
      goto LABEL_63;
    }
    DeviceDescriptor = ParentSelectConfiguration(
                         a1,
                         *(void **)(a1 + 56),
                         *(unsigned __int8 *)(*(_QWORD *)(a1 + 56) + 4LL));
    if ( DeviceDescriptor < 0 )
    {
      if ( (int)ParentFindAltConfiguration(a1, v44) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_62;
        v32 = v44[0];
        WPP_RECORDER_SF_ddd(
          *(_QWORD *)(a1 + 1376),
          v36,
          v37,
          0x2Fu,
          (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v32 = v44[0];
          WPP_RECORDER_SF_dd(
            *(_QWORD *)(a1 + 1376),
            4u,
            1u,
            0x2Eu,
            (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
          goto LABEL_63;
        }
LABEL_62:
        v32 = v44[0];
      }
LABEL_63:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_dd(
          *(_QWORD *)(a1 + 1376),
          2u,
          8u,
          0x30u,
          (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
      FreeInterfaceList((_QWORD *)a1, 1);
      v38 = *(void **)(a1 + 48);
      if ( v38 )
        ExFreePoolWithTag(v38, 0x43627355u);
      *(_QWORD *)(a1 + 48) = 0LL;
      *(_QWORD *)(a1 + 56) = 0LL;
      ResetDevice(a1);
      if ( (unsigned int)++v22 >= 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(Data) = DeviceDescriptor;
          LOBYTE(v39) = 2;
          WPP_RECORDER_SF_d(
            *(_QWORD *)(a1 + 1376),
            v39,
            8,
            49,
            (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
            Data);
        }
        DbgPrint("USBCCGP: ERROR: All enumeration attempts failed!! status 0x%x\n", DeviceDescriptor);
        KeQueryUnbiasedInterruptTime();
        goto LABEL_27;
      }
      continue;
    }
    break;
  }
  DeviceDescriptor = CreateFunctionList(a1);
  if ( DeviceDescriptor >= 0 )
  {
    GetMsOs20DescriptorSet(a1);
    GetMsExtendedConfigDescriptor(a1);
    if ( *(_BYTE *)(a1 + 1368) )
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
  v14 = UnbiasedInterruptTime;
LABEL_9:
  v16 = KeQueryUnbiasedInterruptTime();
  if ( DeviceDescriptor >= 0 )
  {
LABEL_10:
    *(_DWORD *)(a1 + 12) = 2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 1376), (v16 - v14) / 0x2710, 1, 52, Size, (v16 - v14) / 0x2710);
    USBC_RegisterWmi(a1);
    goto LABEL_30;
  }
LABEL_27:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(Data) = DeviceDescriptor;
    LOBYTE(v15) = 2;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      v15,
      8,
      51,
      (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
      Data);
  }
  *(_DWORD *)(a1 + 12) = 3;
  ReportStartFailData(a1);
LABEL_30:
  UsbcCompleteIrp(a1, DeviceDescriptor, v13);
  return (unsigned int)DeviceDescriptor;
}
