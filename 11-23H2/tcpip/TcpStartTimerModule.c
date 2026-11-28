/*
 * XREFs of TcpStartTimerModule @ 0x1C00CD380
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateTimers @ 0x1C00CD3B4 (TcpCreateTimers.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartTimerModule()
{
  int Timers; // ebx
  __int64 v1; // r8

  TcpInputQueueLastUpdateTick = 0;
  Timers = TcpCreateTimers();
  if ( Timers < 0 )
  {
    if ( byte_1C0222703 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"timer wheels (TCP)");
  }
  else
  {
    TcpStartedModules |= 0x100uLL;
  }
  return (unsigned int)Timers;
}
