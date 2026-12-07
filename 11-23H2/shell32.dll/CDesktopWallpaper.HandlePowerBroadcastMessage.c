/*
 * XREFs of ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QEAA_J_K_J@Z
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ
 *     ?PowerChanged@CSlideshow@@QEAAX_K_J@Z
 */

__int64 __fastcall CDesktopWallpaper::HandlePowerBroadcastMessage(CSlideshow **this, __int64 a2, __int64 a3)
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
