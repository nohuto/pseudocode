/*
 * XREFs of SetClientDynamicTimeZoneInformation @ 0x180067910
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000B484 @ 0x18000B484 (sub_18000B484.c)
 *     sub_18006795C @ 0x18006795C (sub_18006795C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall SetClientDynamicTimeZoneInformation(__int64 a1)
{
  _BYTE MessageBuffer[432]; // [rsp+20h] [rbp-1C8h] BYREF

  sub_18000B484(a1, (__int64)MessageBuffer);
  return sub_18006795C(MessageBuffer);
}
