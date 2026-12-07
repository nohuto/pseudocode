/*
 * XREFs of AnFwProgressIndicatorTransition
 * Callers:
 *     BgpFwLibraryInitialize
 * Callees:
 *     KeInitializeDpc
 *     KeInitializeTimerEx
 *     KeSetCoalescableTimer
 */

BOOLEAN AnFwProgressIndicatorTransition()
{
  BOOLEAN result; // al

  if ( byte_140CF7BB0 )
  {
    KeInitializeTimerEx(&stru_140D16B80, NotificationTimer);
    KeInitializeDpc(&stru_140D16B00, AnFwpProgressIndicatorTimer, 0LL);
    return KeSetCoalescableTimer(&stru_140D16B80, 0LL, 0x1Eu, 0, &stru_140D16B00);
  }
  return result;
}
