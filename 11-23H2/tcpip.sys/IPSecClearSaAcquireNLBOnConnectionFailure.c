/*
 * XREFs of IPSecClearSaAcquireNLBOnConnectionFailure
 * Callers:
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion
 * Callees:
 *     <none>
 */

void __fastcall IPSecClearSaAcquireNLBOnConnectionFailure(__int64 a1)
{
  *(_DWORD *)(a1 + 504) &= ~0x8000000u;
}
