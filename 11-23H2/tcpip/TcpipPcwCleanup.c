/*
 * XREFs of TcpipPcwCleanup @ 0x1C024BAAC
 * Callers:
 *     DriverEntry @ 0x1C027DC5C (DriverEntry.c)
 *     TcpipPcwStartup @ 0x1C027E2F8 (TcpipPcwStartup.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( byte_1C0223101 )
  {
    PcwUnregister(TcpipPcwGlobal);
    byte_1C0223101 = 0;
  }
  if ( byte_1C0223100 )
  {
    PcwUnregister(TcpipPcwPerCpu);
    byte_1C0223100 = 0;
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
