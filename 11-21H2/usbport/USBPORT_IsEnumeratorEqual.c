/*
 * XREFs of USBPORT_IsEnumeratorEqual @ 0x1C0035310
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00296D8 (USBPORT_StartDevice.c)
 *     USBPORT_InitStateVars @ 0x1C0034E4C (USBPORT_InitStateVars.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 */

bool __fastcall USBPORT_IsEnumeratorEqual(__int64 a1, const WCHAR *a2)
{
  _DEVICE_OBJECT *v2; // rcx
  bool result; // al
  ULONG ResultLength; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING String2; // [rsp+38h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  WCHAR PropertyBuffer[8]; // [rsp+58h] [rbp-20h] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 1024);
  ResultLength = 0;
  DestinationString = 0LL;
  String2 = 0LL;
  result = 0;
  if ( IoGetDeviceProperty(v2, DevicePropertyEnumeratorName, 0x10u, PropertyBuffer, &ResultLength) >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, PropertyBuffer);
    RtlInitUnicodeString(&String2, a2);
    if ( !RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
      return 1;
  }
  return result;
}
