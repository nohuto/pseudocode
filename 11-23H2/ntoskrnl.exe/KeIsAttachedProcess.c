/*
 * XREFs of KeIsAttachedProcess
 * Callers:
 *     IopfCompleteRequest
 * Callees:
 *     <none>
 */

bool KeIsAttachedProcess()
{
  return KeGetCurrentThread()->ApcStateIndex == 1;
}
