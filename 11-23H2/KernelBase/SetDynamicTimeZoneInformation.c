/*
 * XREFs of SetDynamicTimeZoneInformation @ 0x180174C70
 * Callers:
 *     <none>
 * Callees:
 *     DTZItoRTL_DTZI @ 0x18000B484 (DTZItoRTL_DTZI.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x18006784C (RtlSetClientDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __stdcall SetDynamicTimeZoneInformation(const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation)
{
  int v1; // ebx
  int v2; // eax
  _BYTE SystemInformation[432]; // [rsp+30h] [rbp-1C8h] BYREF

  DTZItoRTL_DTZI((__int64)lpTimeZoneInformation, (__int64)SystemInformation);
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v2 = NtSetSystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u);
    if ( v2 >= 0 )
    {
      v1 = 1;
    }
    else
    {
      BaseSetLastNTError(v2);
      v1 = 0;
    }
  }
  else
  {
    v1 = RtlSetClientDynamicTimeZoneInformation(SystemInformation);
  }
  RtlPublishWnfStateData(WNF_TZ_TIMEZONE_CHANGED, 0LL, 0LL, 0, 0LL);
  return v1;
}
