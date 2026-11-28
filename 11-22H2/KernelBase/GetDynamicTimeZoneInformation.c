/*
 * XREFs of GetDynamicTimeZoneInformation @ 0x18000C130
 * Callers:
 *     sub_18000C6F4 @ 0x18000C6F4 (sub_18000C6F4.c)
 * Callees:
 *     sub_18000CB14 @ 0x18000CB14 (sub_18000CB14.c)
 *     sub_18000D080 @ 0x18000D080 (sub_18000D080.c)
 *     sub_18000D684 @ 0x18000D684 (sub_18000D684.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

DWORD __stdcall GetDynamicTimeZoneInformation(PDYNAMIC_TIME_ZONE_INFORMATION pTimeZoneInformation)
{
  DWORD v2; // edi
  DWORD result; // eax
  _BYTE SystemInformation[432]; // [rsp+20h] [rbp-1C8h] BYREF

  v2 = sub_18000CB14(SystemInformation);
  result = -1;
  if ( v2 != -1 )
  {
    sub_18000D684(SystemInformation, pTimeZoneInformation);
    sub_18000D080(SystemInformation, pTimeZoneInformation->StandardName, pTimeZoneInformation->DaylightName);
    return v2;
  }
  return result;
}
