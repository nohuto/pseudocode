/*
 * XREFs of TcpipPcwCleanup @ 0x1C024AAAC
 * Callers:
 *     DriverEntry @ 0x1C027CC5C (DriverEntry.c)
 *     TcpipPcwStartup @ 0x1C027D2F8 (TcpipPcwStartup.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( byte_1C0222141 )
  {
    PcwUnregister(TcpipPcwGlobal);
    byte_1C0222141 = 0;
  }
  if ( byte_1C0222140 )
  {
    PcwUnregister(TcpipPcwPerCpu);
    byte_1C0222140 = 0;
  }
  if ( TcpipGlobalCounters )
  {
    ExFreePoolWithTag(TcpipGlobalCounters, 0);
    TcpipGlobalCounters = 0LL;
  }
  if ( TcpipGlobalInterlockedCounters )
  {
    ExFreePoolWithTag(TcpipGlobalInterlockedCounters, 0);
    TcpipGlobalInterlockedCounters = 0LL;
  }
}
