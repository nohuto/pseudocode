/*
 * XREFs of IPSecCheckExistingLarvalInboundSa @ 0x1C0267320
 * Callers:
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x1C01A9584 (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C025D800 (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C026AF18 (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpTraceEnterFunction @ 0x1C00DF4FE (WfpTraceEnterFunction.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0257662 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecLookupInHashTable @ 0x1C0266E00 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecCheckExistingLarvalInboundSa(_DWORD *a1, _QWORD *a2)
{
  unsigned int v4; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax

  v4 = 0;
  WfpTraceEnterFunction((__int64)"IPSecCheckExistingLarvalInboundSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  a1[47] |= 0x10u;
  v5 = IPSecLookupInHashTable((__int64)a1, (int *)qword_1C0224D28);
  if ( v5 )
  {
    v4 = 1;
    if ( a2 )
      *a2 = (char *)v5 - 64;
  }
  a1[47] &= ~0x10u;
  return v4;
}
