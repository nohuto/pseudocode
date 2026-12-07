/*
 * XREFs of IPsecAllocateAndFillRebalanceContext
 * Callers:
 *     IPsecStartOffloadHeurestics
 * Callees:
 *     WfpPoolAllocNonPaged
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecAllocateAndFillRebalanceContext(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  v4 = WfpPoolAllocNonPaged(0xB0uLL, 'cRsI', a2);
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPsecAllocateAndFillRebalanceContext", 991LL);
  }
  else
  {
    *(_QWORD *)*a2 = *(_QWORD *)(a1 + 48);
  }
  return v5;
}
