/*
 * XREFs of IPSecInitializeSequenceNumberUsage @ 0x1C02526A4
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0198738 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C0250F4C (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPsecInsertNewSeqRange @ 0x1C0254094 (IPsecInsertNewSeqRange.c)
 */

__int64 __fastcall IPSecInitializeSequenceNumberUsage(__int64 a1)
{
  __int64 inserted; // rbx
  _QWORD *v2; // rdi

  inserted = 0LL;
  if ( (*(_DWORD *)(a1 + 504) & 2) != 0 )
  {
    v2 = (_QWORD *)(a1 + 512);
    inserted = WfpPoolAllocNonPaged(16LL, 0x73697049u, (__int64 *)(a1 + 512));
    if ( inserted || (inserted = IPsecInsertNewSeqRange(*v2, *v2, 0LL)) != 0 )
      WfpReportErrorIPSec(inserted, "IPSecInitializeSequenceNumberUsage");
  }
  return inserted;
}
