/*
 * XREFs of IPSecCheckExistingLarvalInboundSa @ 0x1C02662F0
 * Callers:
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x1C01A86D4 (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C025C800 (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0269EC8 (IPSecInitiatorNegotiateSa.c)
 * Callees:
 *     WfpTraceEnterFunction @ 0x1C00DE7BE (WfpTraceEnterFunction.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0256662 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecLookupInHashTable @ 0x1C0265DD0 (IPSecLookupInHashTable.c)
 */

__int64 __fastcall IPSecCheckExistingLarvalInboundSa(_DWORD *a1, _QWORD *a2)
{
  unsigned int v4; // edi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax

  v4 = 0;
  WfpTraceEnterFunction((__int64)"IPSecCheckExistingLarvalInboundSa");
  IPSecTraceFilterFromIndexingInfo(a1);
  a1[47] |= 0x10u;
  v5 = IPSecLookupInHashTable((__int64)a1, (int *)qword_1C0223D28);
  if ( v5 )
  {
    v4 = 1;
    if ( a2 )
      *a2 = (char *)v5 - 64;
  }
  a1[47] &= ~0x10u;
  return v4;
}
