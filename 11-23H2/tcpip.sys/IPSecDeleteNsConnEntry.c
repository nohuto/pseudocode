/*
 * XREFs of IPSecDeleteNsConnEntry
 * Callers:
 *     IPSecCreateNsConnentryInbound
 *     IPSecDerefNsConnEntryAleOwnership
 *     IPSecDestroyInboundPacketContext
 * Callees:
 *     IPSecDeleteFromHashTable
 *     IPSecDerefNsConnEntry
 *     IPSecSetNsConnectionEntryDeleted
 */

unsigned __int64 __fastcall IPSecDeleteNsConnEntry(__int64 a1)
{
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1;
  if ( (*(_DWORD *)(a1 + 144) & 1) != 0 )
  {
    IPSecDeleteFromHashTable((_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 88));
    *(_DWORD *)(a1 + 144) &= ~1u;
    IPSecSetNsConnectionEntryDeleted(a1);
  }
  if ( (*(_DWORD *)(a1 + 144) & 2) != 0 )
  {
    IPSecDeleteFromHashTable((_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 112));
    *(_DWORD *)(a1 + 144) &= ~2u;
  }
  return IPSecDerefNsConnEntry(a1, (PVOID *)&v3);
}
