/*
 * XREFs of HUBFDO_CreateDeviceInterfaceForBillboard
 * Callers:
 *     HUBPDO_PublishBillboardDetails
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     HUBMISC_GetDeviceInterfacePath
 *     memset
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_CreateDeviceInterfaceForBillboard(
        __int64 a1,
        unsigned __int16 a2,
        _QWORD *a3,
        _BYTE *a4,
        ULONG a5,
        PVOID Data)
{
  ULONG v7; // ebx
  int DeviceInterfacePath; // eax
  unsigned int v11; // ebx
  USHORT v12; // r9
  __int64 Size; // [rsp+28h] [rbp-71h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-59h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+50h] [rbp-49h] BYREF
  WCHAR SourceString[32]; // [rsp+60h] [rbp-39h] BYREF

  v7 = a2;
  DestinationString = 0LL;
  memset(SourceString, 0, sizeof(SourceString));
  *a3 = 0LL;
  SymbolicLinkName = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  DestinationString.MaximumLength = 64;
  DeviceInterfacePath = RtlIntegerToUnicodeString(v7, 0xAu, &DestinationString);
  v11 = DeviceInterfacePath;
  if ( DeviceInterfacePath >= 0 )
  {
    DeviceInterfacePath = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, GUID *, UNICODE_STRING *))(WdfFunctions_01015 + 616))(
                            WdfDriverGlobals,
                            *(_QWORD *)(a1 + 16),
                            &GUID_DEVINTERFACE_USB_BILLBOARD,
                            &DestinationString);
    v11 = DeviceInterfacePath;
    if ( DeviceInterfacePath >= 0 )
    {
      *a4 = 1;
      DeviceInterfacePath = HUBMISC_GetDeviceInterfacePath(
                              (__int64)&GUID_DEVINTERFACE_USB_BILLBOARD,
                              *(_QWORD *)(a1 + 16),
                              a3,
                              (__int64)&DestinationString,
                              *(PVOID *)(a1 + 2520));
      v11 = DeviceInterfacePath;
      if ( DeviceInterfacePath >= 0 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, UNICODE_STRING *))(WdfFunctions_01015 + 2472))(
          WdfDriverGlobals,
          *a3,
          &SymbolicLinkName);
        DeviceInterfacePath = IoSetDeviceInterfacePropertyData(
                                &SymbolicLinkName,
                                &DEVPKEY_Device_UsbBillboardInfo,
                                0,
                                0,
                                0x1003u,
                                a5,
                                Data);
        v11 = DeviceInterfacePath;
        if ( DeviceInterfacePath < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v12 = 97;
          goto LABEL_13;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 96;
        goto LABEL_13;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 95;
      goto LABEL_13;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 94;
LABEL_13:
    LODWORD(Size) = DeviceInterfacePath;
    WPP_RECORDER_SF_d(*(PVOID *)(a1 + 2520), 2u, 3u, v12, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, Size);
  }
  return v11;
}
