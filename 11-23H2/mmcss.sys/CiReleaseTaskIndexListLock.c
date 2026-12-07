/*
 * XREFs of CiReleaseTaskIndexListLock
 * Callers:
 *     CiTaskIndexDereference
 * Callees:
 *     <none>
 */

void CiReleaseTaskIndexListLock()
{
  unk_1C0007198 = 0LL;
  ExReleasePushLockExclusiveEx(&CiTaskIndexListLock, 0);
}
