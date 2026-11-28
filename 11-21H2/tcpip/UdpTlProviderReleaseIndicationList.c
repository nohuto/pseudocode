/*
 * XREFs of UdpTlProviderReleaseIndicationList @ 0x1C0146110
 * Callers:
 *     <none>
 * Callees:
 *     UdpDeleteMessageIndication @ 0x1C0146928 (UdpDeleteMessageIndication.c)
 */

__int64 __fastcall UdpTlProviderReleaseIndicationList(__int64 a1, __int64 a2)
{
  UdpDeleteMessageIndication(*(PSLIST_ENTRY *)(a2 + 16));
  return 0LL;
}
