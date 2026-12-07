/*
 * XREFs of IPSecDeRefProviderContext
 * Callers:
 *     IPSecDeRefNlInterface
 *     IPSecRefNlInterface
 *     IPSecTaskOffloadAddSa
 *     IPSecTaskOffloadDeleteSa
 * Callees:
 *     <none>
 */

void __fastcall IPSecDeRefProviderContext(__int64 a1)
{
  if ( _InterlockedExchangeAdd(dword_1C021E4B0, 0xFFFFFFFE) == 3 )
  {
    NmrClientDetachProviderComplete(*(HANDLE *)(a1 + 16));
  }
}
