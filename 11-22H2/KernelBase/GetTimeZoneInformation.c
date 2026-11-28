/*
 * XREFs of GetTimeZoneInformation @ 0x18000C300
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000CF6C @ 0x18000CF6C (sub_18000CF6C.c)
 *     sub_18000D080 @ 0x18000D080 (sub_18000D080.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18017BDE4 @ 0x18017BDE4 (sub_18017BDE4.c)
 */

DWORD __stdcall GetTimeZoneInformation(LPTIME_ZONE_INFORMATION lpTimeZoneInformation)
{
  NTSTATUS v2; // eax
  DWORD v3; // ebx
  DWORD Buffer[4]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE SystemInformation[176]; // [rsp+30h] [rbp-C8h] BYREF

  if ( *(_DWORD *)(qword_180382010 + 2504) == -1 )
  {
    v2 = NtQuerySystemInformation(SystemCurrentTimeZoneInformation, SystemInformation, 0xACu, 0LL);
    if ( v2 < 0 )
    {
      sub_18002BF60((unsigned int)v2);
      return -1;
    }
    RtlGetSystemGlobalData(GlobalDataIdTimeZoneId, Buffer, 4u);
    v3 = Buffer[0];
  }
  else
  {
    v3 = sub_18017BDE4(SystemInformation);
  }
  if ( v3 != -1 )
  {
    sub_18000CF6C(SystemInformation, lpTimeZoneInformation);
    sub_18000D080(SystemInformation, lpTimeZoneInformation->StandardName, lpTimeZoneInformation->DaylightName);
    return v3;
  }
  return -1;
}
