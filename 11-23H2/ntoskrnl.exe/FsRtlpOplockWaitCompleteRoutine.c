/*
 * XREFs of FsRtlpOplockWaitCompleteRoutine
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 */

LONG __fastcall FsRtlpOplockWaitCompleteRoutine(_KEVENT *a1)
{
  return KeSetEvent(a1, 0, 0);
}
