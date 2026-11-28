/*
 * XREFs of TcpipPcwCleanup @ 0x1C0240A44
 * Callers:
 *     DriverEntry @ 0x1C0271FBC (DriverEntry.c)
 *     TcpipPcwStartup @ 0x1C0272588 (TcpipPcwStartup.c)
 * Callees:
 *     <none>
 */

void TcpipPcwCleanup()
{
  if ( byte_1C0219A81 )
  {
    PcwUnregister(TcpipPcwGlobal);
    byte_1C0219A81 = 0;
  }
  if ( byte_1C0219A80 )
  {
    PcwUnregister(TcpipPcwPerCpu);
    byte_1C0219A80 = 0;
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
