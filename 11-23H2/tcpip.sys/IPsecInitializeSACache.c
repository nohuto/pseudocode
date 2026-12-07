/*
 * XREFs of IPsecInitializeSACache
 * Callers:
 *     IPsecFwAddFlowContext
 * Callees:
 *     WfpCreateFastRWLock
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPsecInitializeSACache(__int64 a1)
{
  __int64 FastRWLock; // rax
  __int64 v3; // rbx

  FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)a1);
  v3 = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPsecInitializeSACache", 2066LL);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return v3;
}
