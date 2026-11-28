/*
 * XREFs of IPsecInitializeSACache @ 0x1C01A8D74
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C01A2530 (IPsecFwAddFlowContext.c)
 * Callees:
 *     WfpCreateFastRWLock @ 0x1C00C32F0 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecInitializeSACache(__int64 a1)
{
  __int64 FastRWLock; // rax
  __int64 v3; // rbx

  FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)a1);
  v3 = FastRWLock;
  if ( FastRWLock )
    WfpReportErrorIPSec(FastRWLock, "IPsecInitializeSACache", 2045LL);
  else
    *(_QWORD *)(a1 + 8) = 0LL;
  return v3;
}
