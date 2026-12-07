/*
 * XREFs of StorPortInitialize
 * Callers:
 *     StorPortInitializeVrfy
 * Callees:
 *     __security_init_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0d_EtwWriteTransfer
 *     McTemplateK0dqddddddiiiii_EtwWriteTransfer
 *     RaCreateDriver
 *     RaDeleteDriver
 *     RaidGetPortData
 *     RaInitializeDriver
 *     RaSaveDriverInitData
 *     WPP_SF_qqqq
 *     WppCleanupKm
 *     WppInitKm
 *     WppLoadTracingSupport
 */

__int64 __fastcall StorPortInitialize(PDRIVER_OBJECT DriverObject, const UNICODE_STRING *a2, __int64 a3, __int64 a4)
{
  char v8; // r12
  unsigned int v9; // eax
  int v10; // edi
  void (__fastcall *v11)(PDRIVER_OBJECT, const UNICODE_STRING *); // rax
  char *PortData; // r14
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // r9d
  int inited; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  NTSTATUS v19; // r9d
  void (__fastcall *v20)(PDRIVER_OBJECT); // rax
  __int64 v22; // [rsp+58h] [rbp-61h]
  __int64 v23; // [rsp+60h] [rbp-59h]
  __int64 v24; // [rsp+68h] [rbp-51h]
  __int64 v25; // [rsp+70h] [rbp-49h]
  __int64 v26; // [rsp+78h] [rbp-41h]
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-39h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+90h] [rbp-29h] BYREF
  _PCW_REGISTRATION_INFORMATION Info; // [rsp+A0h] [rbp-19h] BYREF
  PVOID DriverObjectExtension; // [rsp+120h] [rbp+67h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+128h] [rbp+6Fh] BYREF

  DeviceObject = 0LL;
  DriverObjectExtension = 0LL;
  DestinationString = 0LL;
  v8 = 0;
  SymbolicLinkName = 0LL;
  memset(&Info, 0, 52);
  if ( !InitSecurityCookie )
  {
    _security_init_cookie();
    InitSecurityCookie = 1;
  }
  if ( !DriverObject || !a2 || !a3 )
  {
    v10 = -1073741811;
LABEL_61:
    if ( _InterlockedExchangeAdd(&InitializeCount, 0xFFFFFFFF) == 1 && IsWppInitialized )
    {
      WppCleanupKm();
      IsWppInitialized = 0;
    }
    if ( DriverObjectExtension )
    {
      RaDeleteDriver((__int64)DriverObjectExtension);
    }
    DriverObjectExtension = 0LL;
    if ( v8 )
    {
      v20 = *(void (__fastcall **)(PDRIVER_OBJECT))(a3 + 168);
      if ( v20 )
      {
        v20(DriverObject);
      }
    }
    return (unsigned int)v10;
  }
  v9 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 != 208 && v9 != 176 && v9 != 136
    || !*(_QWORD *)(a3 + 8)
    || !*(_QWORD *)(a3 + 32)
    || !*(_QWORD *)(a3 + 16)
    || !*(_QWORD *)(a3 + 40) )
  {
    v10 = -1073741735;
    goto LABEL_61;
  }
  if ( _InterlockedIncrement(&InitializeCount) == 1 )
  {
    if ( !IsWppInitialized )
    {
      *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
      unk_1C0093888 = &WPP_ThisDir_CTLGUID_wppCtlGuid;
      unk_1C0093890 = 0LL;
      unk_1C00938A0 = 0LL;
      unk_1C00938A8 = 1LL;
      WppLoadTracingSupport();
      unk_1C00938A0 = 0LL;
      WppInitKm();
      IsWppInitialized = 1;
    }
    *(_QWORD *)&Info.Version = 256LL;
    Info.Name = (const _UNICODE_STRING *)L"&(";
    *(_QWORD *)&Info.CounterCount = 56LL;
    Info.Counters = (_PCW_COUNTER_DESCRIPTOR *)&`SpPerfInitRegistrationInformationUnitWriteCounterSet'::`2'::Descriptors;
    *(_QWORD *)&Info.Flags = 0LL;
    Info.Callback = (int (__fastcall *)(_PCW_CALLBACK_TYPE, _PCW_CALLBACK_INFORMATION *, void *))RaUnitReadIoCounterSetCallback;
    Info.CallbackContext = 0LL;
    if ( PcwRegister(&SpPerfUnitReadCounterSet, &Info) < 0 )
    {
      SpPerfUnitReadCounterSet = 0LL;
    }
    *(_QWORD *)&Info.Version = 256LL;
    Info.Name = (const _UNICODE_STRING *)L"(*";
    *(_QWORD *)&Info.CounterCount = 56LL;
    Info.Counters = (_PCW_COUNTER_DESCRIPTOR *)&`SpPerfInitRegistrationInformationUnitWriteCounterSet'::`2'::Descriptors;
    *(_QWORD *)&Info.Flags = 0LL;
    Info.Callback = (int (__fastcall *)(_PCW_CALLBACK_TYPE, _PCW_CALLBACK_INFORMATION *, void *))RaUnitWriteIoCounterSetCallback;
    Info.CallbackContext = 0LL;
    if ( PcwRegister(&SpPerfUnitWriteCounterSet, &Info) < 0 )
    {
      SpPerfUnitWriteCounterSet = 0LL;
    }
    *(_QWORD *)&Info.Version = 256LL;
    Info.Name = (const _UNICODE_STRING *)L".0";
    *(_QWORD *)&Info.CounterCount = 56LL;
    Info.Counters = (_PCW_COUNTER_DESCRIPTOR *)&`SpPerfInitRegistrationInformationUnitWriteCounterSet'::`2'::Descriptors;
    *(_QWORD *)&Info.Flags = 0LL;
    Info.Callback = (int (__fastcall *)(_PCW_CALLBACK_TYPE, _PCW_CALLBACK_INFORMATION *, void *))RaUnitTransferIoCounterSetCallback;
    Info.CallbackContext = 0LL;
    if ( PcwRegister(&SpPerfUnitTransferCounterSet, &Info) < 0 )
    {
      SpPerfUnitTransferCounterSet = 0LL;
    }
    *(_QWORD *)&Info.Version = 256LL;
    Info.Name = (const _UNICODE_STRING *)L"&(";
    *(_QWORD *)&Info.CounterCount = 2LL;
    Info.Counters = (_PCW_COUNTER_DESCRIPTOR *)&`SpPerfInitRegistrationInformationUnitQueueCounterSet'::`2'::Descriptors;
    *(_QWORD *)&Info.Flags = 0LL;
    Info.Callback = (int (__fastcall *)(_PCW_CALLBACK_TYPE, _PCW_CALLBACK_INFORMATION *, void *))RaUnitQueueCounterSetCallback;
    Info.CallbackContext = 0LL;
    if ( PcwRegister(&SpPerfUnitQueueCounterSet, &Info) < 0 )
    {
      SpPerfUnitQueueCounterSet = 0LL;
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqqq(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_5e1b48d010a53f2c78dc5e421cc694b6_Traceguids,
      DriverObject,
      a2,
      a3,
      a4);
  }
  if ( *(_DWORD *)a3 == 176 || *(_DWORD *)a3 == 208 && (*(_DWORD *)(a3 + 184) & 1) != 0 )
  {
    v11 = *(void (__fastcall **)(PDRIVER_OBJECT, const UNICODE_STRING *))(a3 + 160);
    if ( v11 )
    {
      v11(DriverObject, a2);
      v8 = 1;
    }
  }
  PortData = RaidGetPortData();
  if ( !PortData )
  {
    v10 = -1073741801;
    goto LABEL_61;
  }
  DriverObjectExtension = IoGetDriverObjectExtension(DriverObject, DriverEntry);
  if ( !DriverObjectExtension )
  {
    v10 = IoAllocateDriverObjectExtension(DriverObject, DriverEntry, 0x70u, &DriverObjectExtension);
    if ( v10 < 0 )
    {
      goto LABEL_61;
    }
    RaCreateDriver((KSPIN_LOCK *)DriverObjectExtension);
    v10 = RaInitializeDriver((__int64)DriverObjectExtension, DriverObject, (__int64)PortData, a2);
    if ( v10 < 0 )
    {
      goto LABEL_61;
    }
  }
  v15 = *(_DWORD *)a3;
  if ( *(_DWORD *)a3 == 208 )
  {
    if ( (Microsoft_Windows_StorPortEnableBits & 0x10) != 0 )
    {
      McTemplateK0dqddddddiiiii_EtwWriteTransfer(
        208LL,
        v13,
        v14,
        208,
        *(_DWORD *)(a3 + 4),
        *(_DWORD *)(a3 + 64),
        *(_DWORD *)(a3 + 68),
        *(_DWORD *)(a3 + 72),
        *(_DWORD *)(a3 + 184),
        *(_DWORD *)(a3 + 188),
        *(_DWORD *)(a3 + 192),
        *(_QWORD *)(a3 + 136),
        *(_QWORD *)(a3 + 144),
        *(_QWORD *)(a3 + 152),
        *(_QWORD *)(a3 + 160),
        *(_QWORD *)(a3 + 168));
    }
  }
  else
  {
    if ( v15 == 176 )
    {
      if ( (Microsoft_Windows_StorPortEnableBits & 0x10) == 0 )
      {
        goto LABEL_48;
      }
      v26 = *(_QWORD *)(a3 + 168);
      v25 = *(_QWORD *)(a3 + 160);
      v24 = *(_QWORD *)(a3 + 152);
      v23 = *(_QWORD *)(a3 + 144);
      v22 = *(_QWORD *)(a3 + 136);
    }
    else
    {
      if ( (Microsoft_Windows_StorPortEnableBits & 0x10) == 0 )
      {
        goto LABEL_48;
      }
      LOBYTE(v26) = 0;
      LOBYTE(v25) = 0;
      LOBYTE(v24) = 0;
      LOBYTE(v23) = 0;
      LOBYTE(v22) = 0;
    }
    McTemplateK0dqddddddiiiii_EtwWriteTransfer(
      208LL,
      v13,
      v14,
      v15,
      *(_DWORD *)(a3 + 4),
      *(_DWORD *)(a3 + 64),
      *(_DWORD *)(a3 + 68),
      *(_DWORD *)(a3 + 72),
      0,
      0,
      0,
      v22,
      v23,
      v24,
      v25,
      v26);
  }
LABEL_48:
  inited = RaSaveDriverInitData((__int64)DriverObjectExtension, (unsigned int *)a3);
  v10 = inited;
  if ( inited >= 0 )
  {
    v8 = 0;
  }
  *(_WORD *)(a3 + 104) |= 0x10u;
  if ( !CreateControlObject || (*(_DWORD *)(a3 + 184) & 0x8000) == 0 || StorpControl )
  {
    if ( inited >= 0 )
    {
      return (unsigned int)v10;
    }
    goto LABEL_61;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Device\\StorportControl");
  v19 = IoCreateDevice(
          DriverObject,
          4u,
          &DestinationString,
          FILE_DEVICE_NULL,
          FILE_DEVICE_SECURE_OPEN,
          0,
          &DeviceObject);
  if ( v19 < 0 )
  {
    if ( (byte_1C0093A07 & 2) != 0 )
    {
      McTemplateK0d_EtwWriteTransfer(v17, &EventStorportControlCreationFailed, v18, v19);
    }
  }
  else
  {
    StorpControl = DeviceObject;
    *(_DWORD *)DeviceObject->DeviceExtension = 1146246738;
    RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\StorportControl");
    IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString);
  }
  return 0;
}
