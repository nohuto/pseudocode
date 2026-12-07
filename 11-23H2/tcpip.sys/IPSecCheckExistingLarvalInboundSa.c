/*
 * XREFs of IPSecCheckExistingLarvalInboundSa
 * Callers:
 *     IPSecCheckExistingLarvalInboundSaFailover
 *     IPSecFindDuplicateInboundLarvalSA
 *     IPSecInitiatorNegotiateSa
 * Callees:
 *     IPSecLookupInHashTable
 *     IPSecTraceFilterFromIndexingInfo
 *     WfpTraceEnterFunction
 */

__int64 __fastcall IPSecCheckExistingLarvalInboundSa(_DWORD *a1, _QWORD *a2)
{
  unsigned int v4; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax

  v4 = 0;
  WfpTraceEnterFunction("IPSecCheckExistingLarvalInboundSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  a1[47] |= 0x10u;
  v5 = IPSecLookupInHashTable((__int64)a1, (int *)qword_1C0224D28);
  if ( v5 )
  {
    v4 = 1;
    if ( a2 )
    {
      *a2 = (char *)v5 - 64;
    }
  }
  a1[47] &= ~0x10u;
  return v4;
}
