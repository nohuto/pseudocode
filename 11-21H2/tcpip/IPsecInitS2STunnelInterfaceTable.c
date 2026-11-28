/*
 * XREFs of IPsecInitS2STunnelInterfaceTable @ 0x1C00BA708
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C024B6F8 (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpHashtableCreate @ 0x1C00BAEAC (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C00BB23C (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     WfpHashtableDestroy @ 0x1C016ED60 (WfpHashtableDestroy.c)
 */

__int64 IPsecInitS2STunnelInterfaceTable()
{
  __int64 FastRWLock; // rbx

  FastRWLock = WfpHashtableCreate(&gIPsecS2STunnelInterfaceTable);
  if ( FastRWLock )
    goto LABEL_6;
  FastRWLock = WfpCreateFastRWLock(&gIPsecS2STunnelInterfaceTableLock);
  if ( FastRWLock )
  {
    WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable);
LABEL_6:
    WfpReportErrorIPSec(FastRWLock, "IPsecInitS2STunnelInterfaceTable");
    return FastRWLock;
  }
  gIPsecS2STunnelInterfaceTableInit = 1;
  return FastRWLock;
}
