/*
 * XREFs of TcpStartConfigModule @ 0x1C00C1A20
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00C1B00 (InetStartNsiProvider.c)
 *     TcpQueryGlobalObjectSecurity @ 0x1C00C1BE0 (TcpQueryGlobalObjectSecurity.c)
 *     TcpPortPropertyInitialize @ 0x1C00C1D18 (TcpPortPropertyInitialize.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C0130F9C (TcpPortPropertyResetAllObjects.c)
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
      off_1C0211D98 = (_UNKNOWN *)qword_1C021A458;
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
        &WPP_3fcaed26b13130386abe6cc606135dc7_Traceguids,
        (unsigned int)started);
    }
  }
  if ( qword_1C021A458 )
  {
    ExFreePoolWithTag(&qword_1C021A458, 0x4E706354u);
    qword_1C021A458 = 0LL;
    off_1C0211D98 = &TcpipDefaultSdData;
  }
  if ( v0 )
    TcpPortPropertyResetAllObjects();
  return (unsigned int)started;
}
