/*
 * XREFs of TcpStartTimerModule
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     TcpCreateTimers
 */

__int64 TcpStartTimerModule()
{
  int Timers; // ebx
  __int64 v1; // r8

  TcpInputQueueLastUpdateTick = 0;
  Timers = TcpCreateTimers();
  if ( Timers < 0 )
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"timer wheels (TCP)");
    }
  }
  else
  {
    TcpStartedModules |= 0x100uLL;
  }
  return (unsigned int)Timers;
}
