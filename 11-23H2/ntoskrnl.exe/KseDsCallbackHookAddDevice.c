/*
 * XREFs of KseDsCallbackHookAddDevice
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     IoGetDeviceProperty
 *     KsepDsEventAddDevice
 *     RtlInitUnicodeString
 */

__int64 __fastcall KseDsCallbackHookAddDevice(__int64 a1, struct _DEVICE_OBJECT *a2)
{
  __int64 v4; // rax
  unsigned int v5; // edi
  NTSTATUS DeviceProperty; // eax
  const WCHAR *v7; // rdx
  PULONG ResultLength; // [rsp+20h] [rbp-458h]
  ULONG v10; // [rsp+40h] [rbp-438h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-430h] BYREF
  _BYTE PropertyBuffer[1024]; // [rsp+60h] [rbp-418h] BYREF

  v10 = 0;
  DestinationString = 0LL;
  v4 = (*(__int64 (**)(void))qword_140C04828)();
  v5 = (*(__int64 (__fastcall **)(__int64, struct _DEVICE_OBJECT *))(v4 + 24))(a1, a2);
  DeviceProperty = IoGetDeviceProperty(a2, DevicePropertyHardwareID, 0x400u, PropertyBuffer, &v10);
  v7 = (const WCHAR *)PropertyBuffer;
  if ( DeviceProperty < 0 )
  {
    v7 = L"<error>";
  }
  RtlInitUnicodeString(&DestinationString, v7);
  LODWORD(ResultLength) = v5;
  KsepDsEventAddDevice(
    *(_QWORD *)(a1 + 24),
    *(_DWORD *)(a1 + 32),
    a1,
    a2,
    ResultLength,
    *(_QWORD *)(a1 + 48) + 24LL,
    &DestinationString);
  return v5;
}
