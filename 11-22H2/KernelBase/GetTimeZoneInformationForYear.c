/*
 * XREFs of GetTimeZoneInformationForYear @ 0x18000BD50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000BDE8 @ 0x18000BDE8 (sub_18000BDE8.c)
 *     sub_18000C8E8 @ 0x18000C8E8 (sub_18000C8E8.c)
 *     sub_18000CF6C @ 0x18000CF6C (sub_18000CF6C.c)
 *     sub_18000D080 @ 0x18000D080 (sub_18000D080.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

BOOL __stdcall GetTimeZoneInformationForYear(
        USHORT wYear,
        PDYNAMIC_TIME_ZONE_INFORMATION pdtzi,
        LPTIME_ZONE_INFORMATION ptzi)
{
  _BYTE v6[432]; // [rsp+20h] [rbp-1C8h] BYREF

  if ( !(unsigned int)sub_18000BDE8(pdtzi, v6) )
    return 0;
  sub_18000C8E8(v6, wYear);
  sub_18000CF6C(v6, ptzi);
  sub_18000D080(v6, ptzi->StandardName, ptzi->DaylightName);
  return 1;
}
