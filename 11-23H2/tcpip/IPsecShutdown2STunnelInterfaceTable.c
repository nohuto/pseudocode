/*
 * XREFs of IPsecShutdown2STunnelInterfaceTable @ 0x1C01AA9A0
 * Callers:
 *     IPSecShutDownTunnelModule @ 0x1C0268EE8 (IPSecShutDownTunnelModule.c)
 * Callees:
 *     WfpHashtableDestroy @ 0x1C017D23C (WfpHashtableDestroy.c)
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
