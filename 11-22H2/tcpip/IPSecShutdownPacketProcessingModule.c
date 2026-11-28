/*
 * XREFs of IPSecShutdownPacketProcessingModule @ 0x1C01A2050
 * Callers:
 *     IPSecInitializePacketProcessingModule @ 0x1C00C2494 (IPSecInitializePacketProcessingModule.c)
 *     IPSecUnInitAllModules @ 0x1C025B040 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 */

void IPSecShutdownPacketProcessingModule()
{
  if ( gIPSecRecvBatchingCtxLookasideInit )
  {
    ExDeleteNPagedLookasideList(&Lookaside);
    gIPSecRecvBatchingCtxLookasideInit = 0;
  }
  if ( gPacketBatchingQueuesListInit )
  {
    WfpPoolFree((void **)&gPacketBatchingQueuesList);
    gPacketBatchingQueuesList = 0LL;
    gPacketBatchingQueuesListInit = 0;
  }
}
