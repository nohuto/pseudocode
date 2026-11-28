/*
 * XREFs of SetDynamicTimeZoneInformation @ 0x18017C2C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000B484 @ 0x18000B484 (sub_18000B484.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_18006795C @ 0x18006795C (sub_18006795C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

BOOL __stdcall SetDynamicTimeZoneInformation(const DYNAMIC_TIME_ZONE_INFORMATION *lpTimeZoneInformation)
{
  int v1; // ebx
  int v2; // eax
  _BYTE SystemInformation[432]; // [rsp+30h] [rbp-1C8h] BYREF

  sub_18000B484((__int64)lpTimeZoneInformation, (__int64)SystemInformation);
  if ( *(_DWORD *)(qword_180382010 + 2504) == -1 )
  {
    v2 = NtSetSystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u);
    if ( v2 >= 0 )
    {
      v1 = 1;
    }
    else
    {
      sub_18002BF60(v2);
      v1 = 0;
    }
  }
  else
  {
    v1 = sub_18006795C(SystemInformation);
  }
  RtlPublishWnfStateData((WNF_STATE_NAME)0x41C61439A3BC1875LL, 0LL, 0LL, 0, 0LL);
  return v1;
}
