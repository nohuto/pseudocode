/*
 * XREFs of GetDynamicTimeZoneInformation @ 0x18000C130
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x18000C6F4 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     GetDynamicTimeZoneInformationRaw @ 0x18000CB14 (GetDynamicTimeZoneInformationRaw.c)
 *     ConvertTimeZoneMuiStrings @ 0x18000D080 (ConvertTimeZoneMuiStrings.c)
 *     RTL_DTZItoDTZI @ 0x18000D684 (RTL_DTZItoDTZI.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

DWORD __stdcall GetDynamicTimeZoneInformation(PDYNAMIC_TIME_ZONE_INFORMATION pTimeZoneInformation)
{
  DWORD DynamicTimeZoneInformationRaw; // edi
  DWORD result; // eax
  _BYTE SystemInformation[432]; // [rsp+20h] [rbp-1C8h] BYREF

  DynamicTimeZoneInformationRaw = GetDynamicTimeZoneInformationRaw(SystemInformation);
  result = -1;
  if ( DynamicTimeZoneInformationRaw != -1 )
  {
    RTL_DTZItoDTZI(SystemInformation, pTimeZoneInformation);
    ConvertTimeZoneMuiStrings(SystemInformation, pTimeZoneInformation->StandardName, pTimeZoneInformation->DaylightName);
    return DynamicTimeZoneInformationRaw;
  }
  return result;
}
