/*
 * XREFs of IPSecCheckExistingLarvalInboundSa @ 0x1C025BCC0
 * Callers:
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x1C019B43C (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C0252204 (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C025FD24 (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpTraceEnterFunction @ 0x1C016F144 (WfpTraceEnterFunction.c)
 *     IPSecLookupInHashTable @ 0x1C025B7B0 (IPSecLookupInHashTable.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C025CB7C (IPSecTraceFilterFromIndexingInfo.c)
 */

__int64 __fastcall IPSecCheckExistingLarvalInboundSa(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax

  v4 = 0;
  WfpTraceEnterFunction("IPSecCheckExistingLarvalInboundSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  *(_DWORD *)(a1 + 188) |= 0x10u;
  v5 = IPSecLookupInHashTable(a1, (int *)qword_1C021ABF8);
  if ( v5 )
  {
    v4 = 1;
    if ( a2 )
      *a2 = (char *)v5 - 64;
  }
  *(_DWORD *)(a1 + 188) &= ~0x10u;
  return v4;
}
