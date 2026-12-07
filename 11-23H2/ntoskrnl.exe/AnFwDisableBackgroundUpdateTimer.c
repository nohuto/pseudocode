/*
 * XREFs of AnFwDisableBackgroundUpdateTimer
 * Callers:
 *     AnFwDisplayBackgroundUpdate
 *     AnFwDisplayFade
 *     AnFwpBackgroundUpdateTimer
 *     BgpFwLibraryDisable
 *     ResFwFreeContext
 * Callees:
 *     KeCancelTimer
 */

BOOLEAN AnFwDisableBackgroundUpdateTimer()
{
  BOOLEAN result; // al

  if ( byte_140D183A8 )
  {
    result = KeCancelTimer(&stru_140D1B450);
    byte_140D183A8 = 0;
  }
  return result;
}
