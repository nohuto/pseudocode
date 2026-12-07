/*
 * XREFs of IPSecGetRefedProviderContext
 * Callers:
 *     IPSecDeRefNlInterface
 *     IPSecRefNlInterface
 *     IPSecTaskOffloadAddSa
 *     IPSecTaskOffloadDeleteSa
 * Callees:
 *     RoReferenceEx
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C021E4A8 & -(__int64)(RoReferenceEx(dword_1C021E4B0) != 0);
}
