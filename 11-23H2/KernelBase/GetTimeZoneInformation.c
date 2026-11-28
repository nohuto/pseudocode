/*
 * XREFs of GetTimeZoneInformation @ 0x18000C300
 * Callers:
 *     <none>
 * Callees:
 *     RTL_TZItoTZI @ 0x18000CF6C (RTL_TZItoTZI.c)
 *     ConvertTimeZoneMuiStrings @ 0x18000D080 (ConvertTimeZoneMuiStrings.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     GetClientTimeZoneInformation @ 0x180174794 (GetClientTimeZoneInformation.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  NTSTATUS v2; // eax
  DWORD ClientTimeZoneInformation; // ebx
  DWORD Buffer[4]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE SystemInformation[176]; // [rsp+30h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v2 = NtQuerySystemInformation(SystemCurrentTimeZoneInformation, SystemInformation, 0xACu, 0LL);
    if ( v2 < 0 )
    {
      BaseSetLastNTError((unsigned int)v2);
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
