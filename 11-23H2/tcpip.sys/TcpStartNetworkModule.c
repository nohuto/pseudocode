/*
 * XREFs of TcpStartNetworkModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport
 *     WPP_SF_d
 */

__int64 TcpStartNetworkModule()
{
  int started; // ebx
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  unsigned __int16 v3; // dx

  started = NetioInitializeWorkQueue(
              (__int64)&TcpNlClientWorkQueue,
              (__int64)RawNlClientAddInterface,
              (__int64)TcpipDriverObject,
              0LL);
  if ( started < 0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      v3 = 10;
LABEL_13:
      WPP_SF_d(v2->Logger, v3, (__int64)&WPP_ea6f25e01b39346a3cda829352219d08_Traceguids, started);
    }
  }
  else
  {
    started = InetStartNlClientTransport((char *)&TcpInetTransport, 256, (__int64)&TcpNlClientDispatch);
    if ( started >= 0 )
    {
      TcpStartedModules |= 0x40uLL;
      return (unsigned int)started;
    }
    NetioShutdownWorkQueue((__int64)&TcpNlClientWorkQueue);
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      v3 = 11;
      goto LABEL_13;
    }
  }
  return (unsigned int)started;
}
