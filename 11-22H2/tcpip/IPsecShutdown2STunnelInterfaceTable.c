/*
 * XREFs of IPsecShutdown2STunnelInterfaceTable @ 0x1C01A9AF0
 * Callers:
 *     IPSecShutDownTunnelModule @ 0x1C0267E98 (IPSecShutDownTunnelModule.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x1C017C57C (WfpHashtableDestroy.c)
 */

void IPsecShutdown2STunnelInterfaceTable()
{
  if ( gIPsecS2STunnelInterfaceTableInit )
  {
    WfpHashtableDestroy(&gIPsecS2STunnelInterfaceTable, 0LL);
    NdisFreeRWLock(gIPsecS2STunnelInterfaceTableLock);
    gIPsecS2STunnelInterfaceTableLock = 0LL;
    gIPsecS2STunnelInterfaceTableInit = 0;
  }
}
