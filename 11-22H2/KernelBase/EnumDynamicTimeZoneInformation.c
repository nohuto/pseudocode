/*
 * XREFs of EnumDynamicTimeZoneInformation @ 0x1800FEC70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000D080 @ 0x18000D080 (sub_18000D080.c)
 *     sub_18000D684 @ 0x18000D684 (sub_18000D684.c)
 *     sub_1800870D4 @ 0x1800870D4 (sub_1800870D4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

DWORD __cdecl EnumDynamicTimeZoneInformation(const DWORD dwIndex, PDYNAMIC_TIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  DWORD v4; // edi
  char v5[432]; // [rsp+20h] [rbp-1C8h] BYREF

  if ( !lpTimeZoneInformation )
    return 87;
  v4 = sub_1800870D4(dwIndex, 0LL, v5);
  if ( !v4 )
  {
    sub_18000D684((__int64)v5, (__int64)lpTimeZoneInformation);
    sub_18000D080((__int64)v5, lpTimeZoneInformation->StandardName, lpTimeZoneInformation->DaylightName);
  }
  return v4;
}
