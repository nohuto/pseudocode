/*
 * XREFs of IPSecCreateInboundPacketContext @ 0x1C02690E4
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01A2E08 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0258564 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C025B308 (IPsecPacketStateCloneInbound.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecCreateInboundPacketContext(int a1, void **a2)
{
  __int64 v3; // rdi

  *a2 = 0LL;
  if ( !a1 )
  {
    v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C0223198, a2);
    if ( !v3 )
    {
      memset(*a2, 0, 0x1D8uLL);
      *(_DWORD *)*a2 |= 4u;
      goto LABEL_6;
    }
LABEL_7:
    WfpReportErrorIPSec(v3, "IPSecCreateInboundPacketContext", 328LL);
    return v3;
  }
  v3 = WfpAllocateFromPerProcessorLookasideList((__int64)qword_1C02231A8, a2);
  if ( v3 )
    goto LABEL_7;
  memset(*a2, 0, 0x238uLL);
  *(_DWORD *)*a2 |= 8u;
LABEL_6:
  *(_DWORD *)*a2 |= 1u;
  return v3;
}
