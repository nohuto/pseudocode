/*
 * XREFs of PopEtInternerUnlock
 * Callers:
 *     <none>
 * Callees:
 *     PopReleaseRwLock
 */

void PopEtInternerUnlock()
{
  PopReleaseRwLock((_QWORD *)(PopEtGlobals + 40));
}
