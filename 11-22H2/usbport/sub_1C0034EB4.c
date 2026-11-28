/*
 * XREFs of sub_1C0034EB4 @ 0x1C0034EB4
 * Callers:
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 *     sub_1C00349F0 @ 0x1C00349F0 (sub_1C00349F0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

bool __fastcall sub_1C0034EB4(__int64 a1, const WCHAR *a2)
{
  _DEVICE_OBJECT *v2; // rcx
  ULONG ResultLength; // [rsp+30h] [rbp-48h] BYREF
  _UNICODE_STRING String2; // [rsp+38h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-30h] BYREF
  WCHAR PropertyBuffer[8]; // [rsp+58h] [rbp-20h] BYREF

  v2 = *(_DEVICE_OBJECT **)(a1 + 1024);
  ResultLength = 0;
  DestinationString = 0LL;
  String2 = 0LL;
  if ( IoGetDeviceProperty(v2, DevicePropertyEnumeratorName, 0x10u, PropertyBuffer, &ResultLength) < 0 )
    return 0;
  RtlInitUnicodeString(&DestinationString, PropertyBuffer);
  RtlInitUnicodeString(&String2, a2);
  return RtlCompareUnicodeString(&DestinationString, &String2, 1u) == 0;
}
