/*
 * XREFs of PortReadRegistrySettings
 * Callers:
 *     PortGetRegistrySettings
 * Callees:
 *     __security_check_cookie
 *     PortpReadMaximumLogicalUnitEntry
 *     PortpReadMaximumUCXAddressEntry
 *     PortpReadMinimumUCXAddressEntry
 *     PortpReadNumberOfRequestsEntry
 *     PortpReadUncachedExtAlignmentEntry
 */

char __fastcall PortReadRegistrySettings(HANDLE KeyHandle, unsigned int *a2)
{
  unsigned __int8 KeyValueInformation[512]; // [rsp+20h] [rbp-218h] BYREF

  PortpReadMaximumLogicalUnitEntry(KeyHandle, KeyValueInformation, a2);
  PortpReadMaximumUCXAddressEntry(KeyHandle, (char *)KeyValueInformation, (__int64)a2);
  PortpReadMinimumUCXAddressEntry(KeyHandle, (char *)KeyValueInformation, (__int64)a2);
  PortpReadNumberOfRequestsEntry(KeyHandle, (char *)KeyValueInformation, (__int64)a2);
  return PortpReadUncachedExtAlignmentEntry(KeyHandle, (char *)KeyValueInformation, (__int64)a2);
}
