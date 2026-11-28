/*
 * XREFs of TcpStartConfigModule @ 0x1C00CD8C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryGlobalObjectSecurity @ 0x1C00CD928 (TcpQueryGlobalObjectSecurity.c)
 *     TcpPortPropertyInitialize @ 0x1C00CDA60 (TcpPortPropertyInitialize.c)
 *     InetStartNsiProvider @ 0x1C00CDBB0 (InetStartNsiProvider.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C0142B5C (TcpPortPropertyResetAllObjects.c)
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
      off_1C021AD98 = (_UNKNOWN *)qword_1C0223558;
    started = InetStartNsiProvider(&TcpInetTransport, &TcpNsiInterfaceDispatch);
    if ( started >= 0 )
    {
      TcpStartedModules |= 0x10uLL;
      return (unsigned int)started;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        11LL,
        &WPP_4ed707500f473915eb5ecd0e5c2572f7_Traceguids,
        (unsigned int)started);
    }
  }
  if ( qword_1C0223558 )
  {
    ExFreePoolWithTag(&qword_1C0223558, 0x4E706354u);
    qword_1C0223558 = 0LL;
    off_1C021AD98 = &TcpipDefaultSdData;
  }
  if ( v0 )
    TcpPortPropertyResetAllObjects();
  return (unsigned int)started;
}
