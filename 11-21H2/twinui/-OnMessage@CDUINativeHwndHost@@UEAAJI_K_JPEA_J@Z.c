/*
 * XREFs of ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803EAC80
 * Callers:
 *     <none>
 * Callees:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1800EEAE4 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x1800EEDBA (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1800EEF10 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x1803EB328 (-ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1803EB3AC (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 */

__int64 __fastcall CDUINativeHwndHost::OnMessage(
        CDUINativeHwndHost *this,
        int a2,
        unsigned __int64 a3,
        struct CEndpointMonitor *a4,
        __int64 *a5)
{
  unsigned int v9; // ebx
  CHardwareButtonFlyout *v10; // rcx

  v9 = 1;
  *a5 = 0LL;
  v10 = (CHardwareButtonFlyout *)*((_QWORD *)this + 6);
  if ( v10 )
  {
    if ( a2 == *((_DWORD *)v10 + 5) )
    {
      if ( CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(a3, (__int64)a4) )
      {
        CHardwareButtonFlyout::ShowFlyoutFromShellHook(*((CHardwareButtonFlyout **)this + 6), a3, (__int64)a4);
        return 0;
      }
    }
    else if ( a2 == 1025 )
    {
      CHardwareButtonFlyout::RespondToAudioChangeNotification(v10, a4, a3);
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
        1u,
        a3,
        (__int64)a4);
      switch ( a2 )
      {
        case 1034:
          CHardwareButtonFlyout::ShowFlyout(*((CHardwareButtonFlyout **)this + 6), 1, (unsigned int)a4);
          break;
        case 1035:
          CHardwareButtonFlyout::RespondToBrightnessChangeNotification(*((CHardwareButtonFlyout **)this + 6));
          break;
        case 1059:
          CHardwareButtonFlyout::ShowFlyout(*((CHardwareButtonFlyout **)this + 6), 5, (unsigned int)a3);
          return 0;
        case 33:
          *a5 = 3LL;
          return 0;
      }
    }
  }
  return v9;
}
