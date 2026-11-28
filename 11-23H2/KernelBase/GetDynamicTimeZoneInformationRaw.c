/*
 * XREFs of GetDynamicTimeZoneInformationRaw @ 0x18000CB14
 * Callers:
 *     RtlpGetDynamicTimeZoneInformation @ 0x18000BDE8 (RtlpGetDynamicTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformation @ 0x18000C130 (GetDynamicTimeZoneInformation.c)
 *     RetrieveTimeZoneInformation @ 0x18000C6F4 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     GetClientDynamicTimeZoneInformation @ 0x1801746D4 (GetClientDynamicTimeZoneInformation.c)
 */

__int64 __fastcall GetDynamicTimeZoneInformationRaw(PVOID SystemInformation)
{
  NTSTATUS v1; // eax
  unsigned int Buffer; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2504) != -1 )
    return GetClientDynamicTimeZoneInformation(SystemInformation);
  v1 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u, 0LL);
  if ( v1 < 0 )
  {
    BaseSetLastNTError((unsigned int)v1);
    return 0xFFFFFFFFLL;
  }
  else
  {
    RtlGetSystemGlobalData(GlobalDataIdTimeZoneId, &Buffer, 4u);
    return Buffer;
  }
}
