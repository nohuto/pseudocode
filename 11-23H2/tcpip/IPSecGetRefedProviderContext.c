/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C009EBE8
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C008BF3C (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C009EB88 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0270DF8 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C0270FAC (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C021E4A8 & -(__int64)(RoReferenceEx(dword_1C021E4B0) != 0);
}
