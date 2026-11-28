/*
 * XREFs of IPsecAllocateAndFillRebalanceContext @ 0x1C02635E8
 * Callers:
 *     IPsecStartOffloadHeurestics @ 0x1C026D794 (IPsecStartOffloadHeurestics.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecAllocateAndFillRebalanceContext(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  v4 = WfpPoolAllocNonPaged(176LL, 0x63527349u, a2);
  v5 = v4;
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPsecAllocateAndFillRebalanceContext", 991LL);
  else
    *(_QWORD *)*a2 = *(_QWORD *)(a1 + 48);
  return v5;
}
