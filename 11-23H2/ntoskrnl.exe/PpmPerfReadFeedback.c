/*
 * XREFs of PpmPerfReadFeedback
 * Callers:
 *     <none>
 * Callees:
 *     PpmPerfControlExecuteAction
 */

char PpmPerfReadFeedback()
{
  return PpmPerfControlExecuteAction((void (__fastcall *)(__int64 (__fastcall *)()))PpmPerfControlReadFeedback);
}
