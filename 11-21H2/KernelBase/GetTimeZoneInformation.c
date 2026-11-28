/*
 * XREFs of GetTimeZoneInformation @ 0x1800885F0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     ConvertTimeZoneMuiStrings @ 0x180089DE8 (ConvertTimeZoneMuiStrings.c)
 *     RTL_TZItoTZI @ 0x18008BDE4 (RTL_TZItoTZI.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     GetClientTimeZoneInformation @ 0x180148604 (GetClientTimeZoneInformation.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  int v2; // eax
  DWORD ClientTimeZoneInformation; // ebx
  DWORD Buffer[4]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE SystemInformation[176]; // [rsp+30h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v2 = NtQuerySystemInformation(SystemCurrentTimeZoneInformation, SystemInformation, 0xACu, 0LL);
    if ( v2 < 0 )
    {
      BaseSetLastNTError(v2);
      return -1;
    }
    RtlGetSystemGlobalData(GlobalDataIdTimeZoneId, Buffer, 4u);
    ClientTimeZoneInformation = Buffer[0];
  }
  else
  {
    ClientTimeZoneInformation = GetClientTimeZoneInformation(SystemInformation);
  }
  if ( ClientTimeZoneInformation != -1 )
  {
    RTL_TZItoTZI(SystemInformation, lpTimeZoneInformation);
    ConvertTimeZoneMuiStrings(
      SystemInformation,
      lpTimeZoneInformation->StandardName,
      lpTimeZoneInformation->DaylightName);
    return ClientTimeZoneInformation;
  }
  return -1;
}
