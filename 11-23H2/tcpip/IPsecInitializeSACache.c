/*
 * XREFs of IPsecInitializeSACache @ 0x1C01A9C24
 * Callers:
 *     IPsecFwAddFlowContext @ 0x1C01A3350 (IPsecFwAddFlowContext.c)
 * Callees:
 *     WfpCreateFastRWLock @ 0x1C00C3C20 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecInitializeSACache(__int64 a1)
{
  __int64 FastRWLock; // rax
  __int64 v3; // rbx

  FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)a1);
  v3 = FastRWLock;
  if ( FastRWLock )
    WfpReportErrorIPSec(FastRWLock, "IPsecInitializeSACache", 2066LL);
  else
    *(_QWORD *)(a1 + 8) = 0LL;
  return v3;
}
