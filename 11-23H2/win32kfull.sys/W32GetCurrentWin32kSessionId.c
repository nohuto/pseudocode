/*
 * XREFs of W32GetCurrentWin32kSessionId
 * Callers:
 *     bAddAllFlEntry
 * Callees:
 *     <none>
 */

__int64 W32GetCurrentWin32kSessionId()
{
  return GetCurrentWin32kSessionId();
}
