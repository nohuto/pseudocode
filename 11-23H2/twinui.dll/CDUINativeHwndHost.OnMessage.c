/*
 * XREFs of ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z
 */

__int64 __fastcall CDUINativeHwndHost::OnMessage(CDUINativeHwndHost *this, int a2, __int64 a3, int *a4, __int64 *a5)
{
  unsigned int v8; // ebx
  CHardwareButtonFlyout *v9; // rcx

  v8 = 1;
  *a5 = 0LL;
  v9 = (CHardwareButtonFlyout *)*((_QWORD *)this + 6);
  if ( v9 )
  {
    if ( a2 == *((_DWORD *)v9 + 5) )
    {
      if ( CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(a3, (unsigned __int64)a4, a3, a4) )
      {
        CHardwareButtonFlyout::ShowFlyoutFromShellHook(*((CHardwareButtonFlyout **)this + 6), a3, (unsigned __int64)a4);
        return 0;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 1025:
          CHardwareButtonFlyout::RespondToAudioChangeNotification(v9, (struct CEndpointMonitor *)a4, a3);
          break;
        case 1034:
          CHardwareButtonFlyout::ShowFlyout(v9, 1LL, (unsigned int)a4);
          break;
        case 1035:
          CHardwareButtonFlyout::RespondToBrightnessChangeNotification(v9);
          break;
        case 1059:
          CHardwareButtonFlyout::ShowFlyout(v9, 5LL, a3);
          return 0;
        case 33:
          *a5 = 3LL;
          return 0;
      }
    }
  }
  return v8;
}
