/*
 * XREFs of HUBFDO_CleanupDeviceInterfaceForBillboard
 * Callers:
 *     HUBPDO_BillboardCleanup
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     memset
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_CleanupDeviceInterfaceForBillboard(__int64 a1, unsigned __int16 a2, __int64 a3, char a4)
{
  ULONG v5; // ebp
  NTSTATUS v8; // ebx
  char Type; // [rsp+20h] [rbp-B8h]
  char v11[4]; // [rsp+28h] [rbp-B0h]
  __int64 v12; // [rsp+28h] [rbp-B0h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-98h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+50h] [rbp-88h] BYREF
  WCHAR SourceString[32]; // [rsp+60h] [rbp-78h] BYREF

  v5 = a2;
  DestinationString = 0LL;
  SymbolicLinkName = 0LL;
  memset(SourceString, 0, sizeof(SourceString));
  if ( !a4 )
  {
    v8 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 2520), 4u, 3u, 0x62u, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids);
    }
    goto LABEL_7;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  DestinationString.MaximumLength = 64;
  v8 = RtlIntegerToUnicodeString(v5, 0xAu, &DestinationString);
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v11 = v8;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 2520),
        2u,
        3u,
        0x63u,
        &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids,
        *(_DWORD *)v11);
    }
LABEL_7:
    if ( a3 )
    {
LABEL_13:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a3);
      return (unsigned int)v8;
    }
    return (unsigned int)v8;
  }
  Type = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, GUID *, UNICODE_STRING *, char))(WdfFunctions_01015 + 624))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 16),
    &GUID_DEVINTERFACE_USB_BILLBOARD,
    &DestinationString,
    Type);
  if ( a3 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
      WdfDriverGlobals,
      a3,
      &SymbolicLinkName);
    v8 = IoSetDeviceInterfacePropertyData(&SymbolicLinkName, &DEVPKEY_Device_UsbBillboardInfo, 0, 0, 0x1003u, 0, 0LL);
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v12) = v8;
      WPP_RECORDER_SF_d(*(PVOID *)(a1 + 2520), 2u, 3u, 0x64u, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, v12);
    }
    goto LABEL_13;
  }
  return (unsigned int)v8;
}
