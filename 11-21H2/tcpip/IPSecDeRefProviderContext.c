/*
 * XREFs of IPSecDeRefProviderContext @ 0x1C00951E4
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C0093F14 (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C0095004 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0265BCC (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C0265D78 (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd(dword_1C0214D70, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
}
