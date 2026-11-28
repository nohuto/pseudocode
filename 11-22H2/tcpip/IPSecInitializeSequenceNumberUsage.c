/*
 * XREFs of IPSecInitializeSequenceNumberUsage @ 0x1C025CC44
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01A5964 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C025B5B0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPsecInsertNewSeqRange @ 0x1C025E628 (IPsecInsertNewSeqRange.c)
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
    if ( !inserted )
      inserted = IPsecInsertNewSeqRange(*v2, *v2, 0LL);
    if ( inserted )
      WfpReportErrorIPSec(inserted, "IPSecInitializeSequenceNumberUsage", 3788LL);
  }
  return inserted;
}
