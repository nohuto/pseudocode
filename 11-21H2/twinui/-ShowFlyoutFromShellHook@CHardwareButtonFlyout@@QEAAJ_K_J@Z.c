/*
 * XREFs of ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x1803EB3AC
 * Callers:
 *     ?OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z @ 0x1803DCF60 (-OnShellHookMessage@CAudioFlyoutController@@UEAAJ_K_J@Z.c)
 *     ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1803EAC80 (-OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z.c)
 * Callees:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1800EEF10 (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EAFC8 (-RegisterForBrightnessChangeNotifications@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

__int64 __fastcall CHardwareButtonFlyout::ShowFlyoutFromShellHook(
        CHardwareButtonFlyout *this,
        __int64 a2,
        unsigned __int64 a3)
{
  CHardwareButtonFlyout *v3; // rbx
  __int64 result; // rax
  __int64 v5; // r8
  int v6; // edx

  v3 = this;
  result = 2147942487LL;
  switch ( a2 )
  {
    case 12LL:
      v5 = (a3 >> 16) & 0xFFF;
      v6 = 0;
      break;
    case 50LL:
      v5 = 0xFFFFFFFFLL;
      v6 = 2;
      break;
    case 55LL:
      CHardwareButtonFlyout::RegisterForBrightnessChangeNotifications(this);
      v5 = 0xFFFFFFFFLL;
      v6 = 3;
      this = v3;
      break;
    default:
      return result;
  }
  return CHardwareButtonFlyout::ShowFlyout(this, v6, v5);
}
