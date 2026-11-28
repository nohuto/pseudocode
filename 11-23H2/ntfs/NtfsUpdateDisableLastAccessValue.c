/*
 * XREFs of NtfsUpdateDisableLastAccessValue @ 0x1C024F918
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 * Callees:
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1C01BD178 (NtfsInitializeCompatibilityModeKeyPath.c)
 *     NtfsSetDWordValueKey @ 0x1C024F81C (NtfsSetDWordValueKey.c)
 */

NTSTATUS NtfsUpdateDisableLastAccessValue()
{
  NTSTATUS result; // eax
  _UNICODE_STRING v1; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0LL;
  DestinationString = 0LL;
  result = NtfsInitializeCompatibilityModeKeyPath();
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, NtfsCompatibilityModeKeyPath);
    RtlInitUnicodeString(&v1, L"NtfsDisableLastAccessUpdate");
    return NtfsSetDWordValueKey(&DestinationString, &v1, dword_1C00A85C4);
  }
  return result;
}
