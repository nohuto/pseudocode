/*
 * XREFs of NtfsUpdateDisableLastAccessValue
 * Callers:
 *     NtfsMountVolume
 * Callees:
 *     NtfsInitializeCompatibilityModeKeyPath
 *     NtfsSetDWordValueKey
 */

NTSTATUS NtfsUpdateDisableLastAccessValue()
{
  NTSTATUS result; // eax
  UNICODE_STRING v1; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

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
