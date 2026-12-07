/*
 * XREFs of Etw_StartDeviceFail
 * Callers:
 *     Register_BiosHandoff
 *     Register_ControllerReset
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqzr1q_EtwWriteTransfer
 */

void __fastcall Etw_StartDeviceFail(__int64 *a1, __int64 a2, int a3)
{
  __int64 v3; // rdx
  _DEVICE_OBJECT *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int16 Length; // cx
  unsigned __int64 v10; // rcx
  PULONG ResultLength; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+30h] [rbp-D0h]
  ULONG v13; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v15[512]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = *a1;
  DestinationString.Buffer = (wchar_t *)v15;
  v13 = 0;
  *(_QWORD *)&DestinationString.Length = 33423360LL;
  v6 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 264))(
                           WdfDriverGlobals,
                           v3);
  if ( IoGetDeviceProperty(v6, DevicePropertyDeviceDescription, 0x1FCu, v15, &v13) < 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"USB eXtensible Host Controller");
    Length = DestinationString.Length;
  }
  else
  {
    Length = v13 - 2;
    DestinationString.Length = v13 - 2;
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 4) != 0 )
  {
    v12 = a3;
    v10 = ((unsigned __int64)Length + 2) >> 1;
    LODWORD(ResultLength) = v10;
    McTemplateK0pqzr1q_EtwWriteTransfer(v10, v7, v8, a1[1], ResultLength, DestinationString.Buffer, v12);
  }
}
