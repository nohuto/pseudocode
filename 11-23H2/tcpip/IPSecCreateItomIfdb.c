/*
 * XREFs of IPSecCreateItomIfdb @ 0x1C0256A98
 * Callers:
 *     IPSecInitializeTaskOffloadModule @ 0x1C0256818 (IPSecInitializeTaskOffloadModule.c)
 * Callees:
 *     WfpCreateFastRWLock @ 0x1C00C3C20 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 */

__int64 IPSecCreateItomIfdb()
{
  __int64 FastRWLock; // rax
  __int64 v1; // rbx

  if ( gItomIfdbInitialized )
    return 0LL;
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
