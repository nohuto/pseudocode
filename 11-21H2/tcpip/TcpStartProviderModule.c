/*
 * XREFs of TcpStartProviderModule @ 0x1C00C3480
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport @ 0x1C00C3558 (InetStartTlProviderTransport.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 */

__int64 __fastcall TcpStartProviderModule(__int64 a1, __int64 a2)
{
  int started; // ebx

  started = InetStartTlProviderTransport(&TcpInetTransport, a2, &TcpTlProviderCharacteristics, &TcpTlProviderDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_be937adc099b326170c3f48424b2af2e_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    TcpStartedModules |= 0x80uLL;
  }
  return (unsigned int)started;
}
