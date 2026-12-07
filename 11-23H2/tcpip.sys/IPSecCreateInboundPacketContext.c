/*
 * XREFs of IPSecCreateInboundPacketContext
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPsecPacketStateCloneInbound
 * Callees:
 *     memset
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpReportErrorIPSec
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
  {
    goto LABEL_7;
  }
  memset(*a2, 0, 0x238uLL);
  *(_DWORD *)*a2 |= 8u;
LABEL_6:
  *(_DWORD *)*a2 |= 1u;
  return v3;
}
