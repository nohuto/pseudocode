/*
 * XREFs of RssStopDistribution
 * Callers:
 *     <none>
 * Callees:
 *     RssFreeBitMap
 */

void RssStopDistribution()
{
  PVOID v0; // rax
  unsigned __int16 i; // bx

  if ( qword_1C0223DE8 )
  {
    ExFreePoolWithTag(qword_1C0223DE8, 'pssR');
    qword_1C0223DE8 = 0LL;
  }
  if ( qword_1C0223DE0 )
  {
    ExFreePoolWithTag(qword_1C0223DE0, 'pssR');
    qword_1C0223DE0 = 0LL;
  }
  v0 = qword_1C0223750;
  if ( qword_1C0223750 )
  {
    for ( i = 0; i < (unsigned __int16)word_1C0223740; ++i )
    {
      RssFreeBitMap((__int64)v0 + 16 * i);
      v0 = qword_1C0223750;
    }
    ExFreePoolWithTag(v0, 'pssR');
    qword_1C0223750 = 0LL;
  }
  RssFreeBitMap((__int64)&Destination);
  RssFreeBitMap((__int64)&stru_1C0223E00);
  RssFreeBitMap((__int64)&stru_1C0223DF0);
  RssFreeBitMap((__int64)&BitMapHeader);
  if ( qword_1C0223DD8 )
  {
    ExFreePoolWithTag(qword_1C0223DD8, 'pssR');
    qword_1C0223DD8 = 0LL;
  }
  if ( qword_1C0223DD0 )
  {
    ExFreePoolWithTag(qword_1C0223DD0, 'pssR');
    qword_1C0223DD0 = 0LL;
  }
  if ( RssProcessorBlocks )
  {
    ExFreePoolWithTag(RssProcessorBlocks, 'pssR');
    RssProcessorBlocks = 0LL;
  }
  if ( qword_1C0224F08 )
  {
    NetioShutdownWorkQueue((__int64)&unk_1C0224F00);
    unk_1C0224F00 = 0LL;
    xmmword_1C0224F10 = 0LL;
    xmmword_1C0224F20 = 0LL;
  }
  RssStartedModules &= ~8uLL;
}
