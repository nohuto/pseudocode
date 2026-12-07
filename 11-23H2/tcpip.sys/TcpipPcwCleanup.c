/*
 * XREFs of TcpipPcwCleanup
 * Callers:
 *     DriverEntry
 *     TcpipPcwStartup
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
