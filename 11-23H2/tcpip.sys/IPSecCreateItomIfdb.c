/*
 * XREFs of IPSecCreateItomIfdb
 * Callers:
 *     IPSecInitializeTaskOffloadModule
 * Callees:
 *     WfpCreateFastRWLock
 *     WfpReportErrorIPSec
 */

__int64 IPSecCreateItomIfdb()
{
  __int64 FastRWLock; // rax
  __int64 v1; // rbx

  if ( gItomIfdbInitialized )
  {
    return 0LL;
  }
  FastRWLock = WfpCreateFastRWLock((PNDIS_RW_LOCK_EX *)&gItomIfdbLock);
  v1 = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPSecCreateItomIfdb", 158LL);
  }
  else
  {
    gIPSecIfdbEpoch = 1;
    qword_1C021E938 = (__int64)&gIPSecItomIfDb;
    gIPSecItomIfDb = (__int64)&gIPSecItomIfDb;
    gItomIfdbInitialized = 1;
  }
  return v1;
}
