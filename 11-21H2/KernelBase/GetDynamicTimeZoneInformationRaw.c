/*
 * XREFs of GetDynamicTimeZoneInformationRaw @ 0x18008ABA8
 * Callers:
 *     RtlpGetDynamicTimeZoneInformation @ 0x180087C4C (RtlpGetDynamicTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformation @ 0x180088230 (GetDynamicTimeZoneInformation.c)
 *     RetrieveTimeZoneInformation @ 0x18008A788 (RetrieveTimeZoneInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetClientDynamicTimeZoneInformation @ 0x180148544 (GetClientDynamicTimeZoneInformation.c)
 */

__int64 __fastcall GetDynamicTimeZoneInformationRaw(PVOID SystemInformation)
{
  int v1; // eax
  unsigned int Buffer; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(BaseStaticServerData + 2504) != -1 )
    return GetClientDynamicTimeZoneInformation(SystemInformation);
  v1 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u, 0LL);
  if ( v1 < 0 )
  {
    BaseSetLastNTError(v1);
    return 0xFFFFFFFFLL;
  }
  else
  {
    RtlGetSystemGlobalData(GlobalDataIdTimeZoneId, &Buffer, 4u);
    return Buffer;
  }
}
