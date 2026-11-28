/*
 * XREFs of TcpStartNetworkModule @ 0x1C00C30A0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00C3210 (InetStartNlClientTransport.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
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
      WPP_SF_D(*((_QWORD *)v2 + 3), v3, &WPP_da2eaf9ba6d93f26244d0be5296c0473_Traceguids, (unsigned int)started);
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
