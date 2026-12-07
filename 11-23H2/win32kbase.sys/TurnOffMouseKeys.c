/*
 * XREFs of ?TurnOffMouseKeys@@YAXXZ
 * Callers:
 *     ?xxxMKToggleMouseKeys@@YAHG@Z
 * Callees:
 *     ?MKHideMouseCursor@@YAXXZ
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostRitSound
 */

void TurnOffMouseKeys(void)
{
  __int64 v0; // rdx

  dword_1C0286614 &= ~1u;
  gdwPUDFlags &= ~0x2000u;
  MKHideMouseCursor();
  if ( (dword_1C0286614 & 0x10) != 0 )
  {
    ApiSetEditionPostRitSound(1u, v0, 0LL);
  }
  ApiSetEditionPostAccessibilitySettingChangedEvent(3u);
}
