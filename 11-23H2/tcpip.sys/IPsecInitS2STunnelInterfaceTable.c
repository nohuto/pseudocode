/*
 * XREFs of IPsecInitS2STunnelInterfaceTable
 * Callers:
 *     IPSecInitializeTunnelModule
 * Callees:
 *     WfpCreateFastRWLock
 *     WfpHashtableCreate
 *     WfpHashtableDestroy
 *     WfpReportErrorIPSec
 */

__int64 IPsecInitS2STunnelInterfaceTable()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate(&gIPsecS2STunnelInterfaceTable);
  if ( FastRWLock )
  {
    goto LABEL_6;
  }
  FastRWLock = WfpCreateFastRWLock(&gIPsecS2STunnelInterfaceTableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable, 0LL);
LABEL_6:
    WfpReportErrorIPSec(FastRWLock, "IPsecInitS2STunnelInterfaceTable", 1589LL);
    return FastRWLock;
  }
  gIPsecS2STunnelInterfaceTableInit = 1;
  return FastRWLock;
}
