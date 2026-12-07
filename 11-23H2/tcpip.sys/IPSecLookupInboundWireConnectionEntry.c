/*
 * XREFs of IPSecLookupInboundWireConnectionEntry
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon
 *     IPSecNsProcessInboundSecurePacketIcmpError
 * Callees:
 *     IPSecLookupInHashTable
 */

_LIST_ENTRY **__fastcall IPSecLookupInboundWireConnectionEntry(__int64 a1)
{
  __int64 v1; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v2; // rax

  v1 = 0LL;
  v2 = IPSecLookupInHashTable(a1, (int *)IPSecNsConnectionWireInfoHashTable);
  if ( v2 )
  {
    return &v2[-4].Linkage.Blink;
  }
  return (_LIST_ENTRY **)v1;
}
