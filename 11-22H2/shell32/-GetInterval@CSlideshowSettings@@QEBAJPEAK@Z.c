/*
 * XREFs of ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1801E1B86
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C4520 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1801E0BC0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x18060D470 (-GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180699804 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z @ 0x180699E70 (-_RoundNextTick@CSlideshowWorker@@AEAAKK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSlideshowSettings::GetInterval(CSlideshowSettings *this, unsigned int *a2)
{
  unsigned int v2; // eax

  v2 = 1800000;
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
    v2 = *(_DWORD *)this;
  *a2 = v2;
  return 0LL;
}
