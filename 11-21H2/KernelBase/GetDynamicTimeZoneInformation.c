/*
 * XREFs of GetDynamicTimeZoneInformation @ 0x180088230
 * Callers:
 *     RetrieveTimeZoneInformation @ 0x18008A788 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     ConvertTimeZoneMuiStrings @ 0x180089DE8 (ConvertTimeZoneMuiStrings.c)
 *     GetDynamicTimeZoneInformationRaw @ 0x18008ABA8 (GetDynamicTimeZoneInformationRaw.c)
 *     RTL_DTZItoDTZI @ 0x18008BF64 (RTL_DTZItoDTZI.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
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
