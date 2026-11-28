/*
 * XREFs of ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x1800EE108
 * Callers:
 *     ?DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1800EE0A0 (-DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_D.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z @ 0x1803DD3CC (-_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z @ 0x1803EB49C (-ThemeChange@CHardwareButtonFlyout@@QEAAXPEAUtagRECT@@@Z.c)
 */

void __fastcall CAudioFlyoutController::_OnScaleChange(CHardwareButtonFlyout **this)
{
  struct tagRECT v2; // [rsp+20h] [rbp-28h] BYREF

  if ( this[16] )
  {
    v2 = 0LL;
    if ( (int)CAudioFlyoutController::_GetDisplayRect((CAudioFlyoutController *)this, &v2) >= 0 )
      CHardwareButtonFlyout::ThemeChange(this[16], &v2);
  }
}
