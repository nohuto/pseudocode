/*
 * XREFs of TcpStartNetworkModule @ 0x1C00CF760
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00CF8D0 (InetStartNlClientTransport.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 */

__int64 TcpStartNetworkModule()
{
  int started; // ebx
  PDEVICE_OBJECT v2; // rcx
  __int64 v3; // rdx

  started = NetioInitializeWorkQueue(&TcpNlClientWorkQueue, RawNlClientAddInterface, TcpipDriverObject, 0LL);
  if ( started < 0 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v3 = 10LL;
LABEL_13:
      WPP_SF_d(*((_QWORD *)v2 + 3), v3, &WPP_ea6f25e01b39346a3cda829352219d08_Traceguids, (unsigned int)started);
    }
  }
  else
  {
    started = InetStartNlClientTransport(&TcpInetTransport);
    if ( started >= 0 )
    {
      TcpStartedModules |= 0x40uLL;
      return (unsigned int)started;
    }
    NetioShutdownWorkQueue(&TcpNlClientWorkQueue);
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v3 = 11LL;
      goto LABEL_13;
    }
  }
  return (unsigned int)started;
}
