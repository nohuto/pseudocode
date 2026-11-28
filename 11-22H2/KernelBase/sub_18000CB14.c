/*
 * XREFs of sub_18000CB14 @ 0x18000CB14
 * Callers:
 *     sub_18000BDE8 @ 0x18000BDE8 (sub_18000BDE8.c)
 *     GetDynamicTimeZoneInformation @ 0x18000C130 (GetDynamicTimeZoneInformation.c)
 *     sub_18000C6F4 @ 0x18000C6F4 (sub_18000C6F4.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_18017BD24 @ 0x18017BD24 (sub_18017BD24.c)
 */

__int64 __fastcall sub_18000CB14(PVOID SystemInformation)
{
  NTSTATUS v1; // eax
  unsigned int Buffer; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(qword_180382010 + 2504) != -1 )
    return sub_18017BD24(SystemInformation);
  v1 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u, 0LL);
  if ( v1 < 0 )
  {
    sub_18002BF60((unsigned int)v1);
    return 0xFFFFFFFFLL;
  }
  else
  {
    RtlGetSystemGlobalData(GlobalDataIdTimeZoneId, &Buffer, 4u);
    return Buffer;
  }
}
