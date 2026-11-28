/*
 * XREFs of GetTimeZoneInformationForYear @ 0x180087DF0
 * Callers:
 *     <none>
 * Callees:
 *     RtlpGetDynamicTimeZoneInformation @ 0x180087C4C (RtlpGetDynamicTimeZoneInformation.c)
 *     ConvertTimeZoneMuiStrings @ 0x180089DE8 (ConvertTimeZoneMuiStrings.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x18008A97C (GetDynamicTimeZoneInformationCacheForYear.c)
 *     RTL_TZItoTZI @ 0x18008BDE4 (RTL_TZItoTZI.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

BOOL __stdcall GetTimeZoneInformationForYear(
        USHORT wYear,
        PDYNAMIC_TIME_ZONE_INFORMATION pdtzi,
        LPTIME_ZONE_INFORMATION ptzi)
{
  _BYTE v6[432]; // [rsp+20h] [rbp-1C8h] BYREF

  if ( !RtlpGetDynamicTimeZoneInformation((__int64)pdtzi, (__int64)v6) )
    return 0;
  GetDynamicTimeZoneInformationCacheForYear(v6, wYear);
  RTL_TZItoTZI(v6, ptzi);
  ConvertTimeZoneMuiStrings(v6, ptzi->StandardName, ptzi->DaylightName);
  return 1;
}
