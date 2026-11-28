/*
 * XREFs of RawTlProviderReleaseIndicationList @ 0x1C0147590
 * Callers:
 *     <none>
 * Callees:
 *     RawEndMessageIndication @ 0x1C00A6394 (RawEndMessageIndication.c)
 */

__int64 __fastcall RawTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  RawEndMessageIndication(*(PSLIST_ENTRY *)(a2 + 16));
  return 0LL;
}
