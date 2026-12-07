/*
 * XREFs of IPSecShutDownTunnelModule
 * Callers:
 *     IPSecInitializeTunnelModule
 *     IPSecUnInitAllModules
 * Callees:
 *     IPsecShutdown2STunnelInterfaceTable
 *     WfpDestroyNPagedLookasideList
 *     WfpWaitNlClient
 */

void __fastcall IPSecShutDownTunnelModule(_DWORD *a1)
{
  if ( *a1 )
  {
    if ( qword_1C021E780 )
    {
      NmrDeregisterClient(qword_1C021E780);
      WfpWaitNlClient((__int64)&gIPSecNPIClientInfo);
      qword_1C021E780 = 0LL;
    }
    if ( gTunnelStackBlock )
    {
      NetioFreeStackBlock((__int64)gTunnelStackBlock, 1702064201LL);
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
