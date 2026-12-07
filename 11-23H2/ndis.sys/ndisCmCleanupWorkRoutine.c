/*
 * XREFs of ndisCmCleanupWorkRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ndisCmCleanupSessionState
 */

void ndisCmCleanupWorkRoutine()
{
  _InterlockedExchange(&dword_1C00F79C0, 0);
  if ( dword_1C00F7620 )
  {
    ndisCmCleanupSessionState();
  }
}
