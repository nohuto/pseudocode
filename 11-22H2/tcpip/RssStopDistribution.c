/*
 * XREFs of RssStopDistribution @ 0x1C0252300
 * Callers:
 *     <none>
 * Callees:
 *     RssFreeBitMap @ 0x1C017BF40 (RssFreeBitMap.c)
 */

void RssStopDistribution()
{
  PVOID v0; // rax
  unsigned __int16 i; // bx

  if ( qword_1C0222E28 )
  {
    ExFreePoolWithTag(qword_1C0222E28, 0x70737352u);
    qword_1C0222E28 = 0LL;
  }
  if ( qword_1C0222E20 )
  {
    ExFreePoolWithTag(qword_1C0222E20, 0x70737352u);
    qword_1C0222E20 = 0LL;
  }
  v0 = qword_1C0222790;
  if ( qword_1C0222790 )
  {
    for ( i = 0; i < (unsigned __int16)word_1C0222780; ++i )
    {
      RssFreeBitMap((__int64)v0 + 16 * i);
      v0 = qword_1C0222790;
    }
    ExFreePoolWithTag(v0, 0x70737352u);
    qword_1C0222790 = 0LL;
  }
  RssFreeBitMap((__int64)&Destination);
  RssFreeBitMap((__int64)&stru_1C0222E40);
  RssFreeBitMap((__int64)&stru_1C0222E30);
  RssFreeBitMap((__int64)&BitMapHeader);
  if ( qword_1C0222E18 )
  {
    ExFreePoolWithTag(qword_1C0222E18, 0x70737352u);
    qword_1C0222E18 = 0LL;
  }
  if ( qword_1C0222E10 )
  {
    ExFreePoolWithTag(qword_1C0222E10, 0x70737352u);
    qword_1C0222E10 = 0LL;
  }
  if ( RssProcessorBlocks )
  {
    ExFreePoolWithTag(RssProcessorBlocks, 0x70737352u);
    RssProcessorBlocks = 0LL;
  }
  if ( qword_1C0223F08 )
  {
    NetioShutdownWorkQueue(&unk_1C0223F00);
    unk_1C0223F00 = 0LL;
    xmmword_1C0223F10 = 0LL;
    xmmword_1C0223F20 = 0LL;
  }
  RssStartedModules &= ~8uLL;
}
