/*
 * XREFs of GreReleasePushLockExclusive
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GreReleasePushLockExclusive(unsigned __int64 *a1)
{
  ExReleasePushLockExclusiveEx(a1, 0);
}
