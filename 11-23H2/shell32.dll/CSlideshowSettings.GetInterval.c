/*
 * XREFs of ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z
 * Callers:
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ
 *     ?_RoundNextTick@CSlideshowWorker@@AEAAKK@Z
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSlideshowSettings::GetInterval(CSlideshowSettings *this, unsigned int *a2)
{
  unsigned int v2; // eax

  v2 = 1800000;
  if ( (*((_BYTE *)this + 24) & 1) != 0 )
  {
    v2 = *(_DWORD *)this;
  }
  *a2 = v2;
  return 0LL;
}
