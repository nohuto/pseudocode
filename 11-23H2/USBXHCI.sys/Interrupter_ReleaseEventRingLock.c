/*
 * XREFs of Interrupter_ReleaseEventRingLock
 * Callers:
 *     Interrupter_D0ExitPreInterruptsDisabled
 *     Interrupter_DeferredWorkProcessor
 *     Interrupter_FlushPendingDpcOrWorkItemPreReset
 *     Interrupter_IoWorkItemRequeueDpc
 * Callees:
 *     Controller_RaiseAndTrackIrql
 *     DynamicLock_Release
 */

char __fastcall Interrupter_ReleaseEventRingLock(__int64 a1, char a2)
{
  char result; // al

  result = DynamicLock_Release(*(_QWORD *)(a1 + 208));
  if ( a2 )
  {
    return Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
  }
  return result;
}
