/*
 * XREFs of ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z @ 0x1800EE224
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800E0A5C (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?PowerChanged@CSlideshow@@QEAAX_K_J@Z @ 0x1800EE284 (-PowerChanged@CSlideshow@@QEAAX_K_J@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::HandlePowerBroadcastMessage(CSlideshow **this, unsigned __int64 a2, __int64 a3)
{
  __int64 v6; // rbx

  v6 = 0LL;
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
  {
    CSlideshow::PowerChanged(this[132], a2, a3);
    return 1LL;
  }
  return v6;
}
