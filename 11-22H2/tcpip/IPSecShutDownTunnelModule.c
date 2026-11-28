/*
 * XREFs of IPSecShutDownTunnelModule @ 0x1C0267E98
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C0255C7C (IPSecInitializeTunnelModule.c)
 *     IPSecUnInitAllModules @ 0x1C025B040 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C017C0D4 (WfpDestroyNPagedLookasideList.c)
 *     IPsecShutdown2STunnelInterfaceTable @ 0x1C01A9AF0 (IPsecShutdown2STunnelInterfaceTable.c)
 *     WfpWaitNlClient @ 0x1C02710BC (WfpWaitNlClient.c)
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_1C021D7C0 )
    {
      NmrDeregisterClient(qword_1C021D7C0);
      WfpWaitNlClient(gIPSecNPIClientInfo);
      qword_1C021D7C0 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock(gTunnelStackBlock, 1702064201LL);
      gTunnelStackBlock = 0LL;
    }
    if ( gIPSecRequestSetSessionInfoLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C0223D80);
      gIPSecRequestSetSessionInfoLookasideInit = 0;
    }
    if ( gIPSecSendTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C0223E00);
      gIPSecSendTunnelDatagramCtxLookasideInit = 0;
    }
    if ( gIPSecRecvTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C0223E80);
      gIPSecRecvTunnelDatagramCtxLookasideInit = 0;
    }
    IPsecShutdown2STunnelInterfaceTable();
    *a1 = 0;
  }
}
