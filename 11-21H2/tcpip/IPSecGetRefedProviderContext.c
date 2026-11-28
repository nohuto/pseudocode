/*
 * XREFs of IPSecGetRefedProviderContext @ 0x1C0094FDC
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0093F14 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C0095004 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0265BCC (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C0265D78 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 */

__int64 IPSecGetRefedProviderContext()
{
  return qword_1C0214D68 & -(__int64)(RoReferenceEx(dword_1C0214D70) != 0);
}
