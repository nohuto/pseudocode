/*
 * XREFs of IPSecCreateInboundPacketContext @ 0x1C025DE38
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0194FC0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C024CFB4 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C024FC78 (IPsecPacketStateCloneInbound.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateInboundPacketContext(int a1, PSLIST_ENTRY *a2)
{
  __int64 v3; // rdi

  *a2 = 0LL;
  if ( !a1 )
  {
    v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C0219B18, a2);
    if ( !v3 )
    {
      memset(*a2, 0, 0x1D8uLL);
      LODWORD((*a2)->Next) |= 4u;
      goto LABEL_6;
    }
LABEL_7:
    WfpReportErrorIPSec(v3, "IPSecCreateInboundPacketContext");
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C0219B28, a2);
  if ( v3 )
    goto LABEL_7;
  memset(*a2, 0, 0x238uLL);
  LODWORD((*a2)->Next) |= 8u;
LABEL_6:
  LODWORD((*a2)->Next) |= 1u;
  return v3;
}
