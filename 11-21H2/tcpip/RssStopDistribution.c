/*
 * XREFs of RssStopDistribution @ 0x1C0248180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RssStopDistribution()
{
  if ( RssNumaStaticCommit )
  {
    ExFreePoolWithTag(RssNumaStaticCommit, 0x70737352u);
    RssNumaStaticCommit = 0LL;
  }
  if ( RssNumaCommit )
  {
    ExFreePoolWithTag(RssNumaCommit, 0x70737352u);
    RssNumaCommit = 0LL;
  }
  if ( RssNumaNodeAffinity )
  {
    ExFreePoolWithTag(RssNumaNodeAffinity, 0x70737352u);
    RssNumaNodeAffinity = 0LL;
  }
  if ( RssProcessorBusyArray )
  {
    ExFreePoolWithTag(RssProcessorBusyArray, 0x70737352u);
    RssProcessorBusyArray = 0LL;
  }
  if ( RssProcessors )
  {
    ExFreePoolWithTag(RssProcessors, 0x70737352u);
    RssProcessors = 0LL;
  }
  if ( qword_1C0214708 )
  {
    NetioShutdownWorkQueue(&RssWorkQueue);
    RssWorkQueue = 0LL;
    xmmword_1C0214710 = 0LL;
    xmmword_1C0214720 = 0LL;
  }
  RssStartedModules &= ~8uLL;
}
