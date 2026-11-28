/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C009E468
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C008B7BC (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C009E408 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C026FDA8 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C026FF5C (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C021D4C8 & -(__int64)(RoReferenceEx(dword_1C021D4D0) != 0);
}
