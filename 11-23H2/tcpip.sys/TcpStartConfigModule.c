/*
 * XREFs of TcpStartConfigModule
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider
 *     TcpPortPropertyInitialize
 *     TcpPortPropertyResetAllObjects
 *     TcpQueryGlobalObjectSecurity
 *     WPP_SF_d
 */

__int64 TcpStartConfigModule()
{
  char v0; // di
  int started; // ebx

  v0 = 0;
  started = TcpPortPropertyInitialize();
  if ( started >= 0 )
  {
    v0 = 1;
    if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    {
      off_1C021BD98 = (_UNKNOWN *)qword_1C0224558;
    }
    started = InetStartNsiProvider((__int64)&TcpInetTransport, (__int64)&TcpNsiInterfaceDispatch);
    if ( started >= 0 )
    {
      TcpStartedModules |= 0x10uLL;
      return (unsigned int)started;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level
      && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
    {
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_4ed707500f473915eb5ecd0e5c2572f7_Traceguids, started);
    }
  }
  if ( qword_1C0224558 )
  {
    ExFreePoolWithTag(&qword_1C0224558, 'NpcT');
    qword_1C0224558 = 0LL;
    off_1C021BD98 = &TcpipDefaultSdData;
  }
  if ( v0 )
  {
    TcpPortPropertyResetAllObjects();
  }
  return (unsigned int)started;
}
