/*
 * XREFs of IPSecDeRefProviderContext @ 0x1C009EC10
 * Callers:
 *     IPSecDeRefNlInterface @ 0x1C008BF3C (IPSecDeRefNlInterface.c)
 *     IPSecRefNlInterface @ 0x1C009EB88 (IPSecRefNlInterface.c)
 *     IPSecTaskOffloadAddSa @ 0x1C0270DF8 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C0270FAC (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd(dword_1C021E4B0, 0xFFFFFFFE) == 3 )
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
}
