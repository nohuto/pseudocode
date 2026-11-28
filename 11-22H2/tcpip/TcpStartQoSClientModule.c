/*
 * XREFs of TcpStartQoSClientModule @ 0x1C00D0040
 * Callers:
 *     <none>
 * Callees:
 *     InetStartQoS @ 0x1C00D00B4 (InetStartQoS.c)
 *     WPP_SF_D @ 0x1C013CE88 (WPP_SF_D.c)
 */

__int64 TcpStartQoSClientModule()
{
  int started; // ebx

  started = InetStartQoS(&TcpInetTransport);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_2c453fbfc5763dc237c2c5ccf45096a8_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    TcpStartedModules |= 0x100000uLL;
  }
  return (unsigned int)started;
}
