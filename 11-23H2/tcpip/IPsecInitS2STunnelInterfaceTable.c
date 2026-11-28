/*
 * XREFs of IPsecInitS2STunnelInterfaceTable @ 0x1C00C3500
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C0256C7C (IPSecInitializeTunnelModule.c)
 * Callees:
 *     WfpHashtableCreate @ 0x1C00C3A20 (WfpHashtableCreate.c)
 *     WfpCreateFastRWLock @ 0x1C00C3C20 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     WfpHashtableDestroy @ 0x1C017D23C (WfpHashtableDestroy.c)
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
    WfpReportErrorIPSec(FastRWLock, "IPsecInitS2STunnelInterfaceTable", 1589LL);
    return FastRWLock;
  }
  gIPsecS2STunnelInterfaceTableInit = 1;
  return FastRWLock;
}
