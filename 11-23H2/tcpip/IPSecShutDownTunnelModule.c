/*
 * XREFs of IPSecShutDownTunnelModule @ 0x1C0268EE8
 * Callers:
 *     IPSecInitializeTunnelModule @ 0x1C0256C7C (IPSecInitializeTunnelModule.c)
 *     IPSecUnInitAllModules @ 0x1C025C040 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpDestroyNPagedLookasideList @ 0x1C017CD94 (WfpDestroyNPagedLookasideList.c)
 *     IPsecShutdown2STunnelInterfaceTable @ 0x1C01AA9A0 (IPsecShutdown2STunnelInterfaceTable.c)
 *     WfpWaitNlClient @ 0x1C027210C (WfpWaitNlClient.c)
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_1C021E780 )
    {
      NmrDeregisterClient(qword_1C021E780);
      WfpWaitNlClient(gIPSecNPIClientInfo);
      qword_1C021E780 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock(gTunnelStackBlock, 1702064201LL);
      gTunnelStackBlock = 0LL;
    }
    if ( gIPSecRequestSetSessionInfoLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C0224D80);
      gIPSecRequestSetSessionInfoLookasideInit = 0;
    }
    if ( gIPSecSendTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C0224E00);
      gIPSecSendTunnelDatagramCtxLookasideInit = 0;
    }
    if ( gIPSecRecvTunnelDatagramCtxLookasideInit )
    {
      WfpDestroyNPagedLookasideList(&stru_1C0224E80);
      gIPSecRecvTunnelDatagramCtxLookasideInit = 0;
    }
    IPsecShutdown2STunnelInterfaceTable();
    *a1 = 0;
  }
}
