/*
 * XREFs of TcpStartProviderModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport
 *     WPP_SF_d
 */

__int64 __fastcall TcpStartProviderModule(__int64 a1, __int64 a2)
{
  NTSTATUS started; // ebx

  started = InetStartTlProviderTransport(
              (__int64)&TcpInetTransport,
              a2,
              (__int64)&TcpTlProviderCharacteristics,
              (__int64)&TcpTlProviderDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_512b4ff234173e8c5242c4b83a4a318b_Traceguids, started);
    }
  }
  else
  {
    TcpStartedModules |= 0x80uLL;
  }
  return (unsigned int)started;
}
