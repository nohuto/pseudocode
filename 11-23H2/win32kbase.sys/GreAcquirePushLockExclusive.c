/*
 * XREFs of GreAcquirePushLockExclusive
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GreAcquirePushLockExclusive(unsigned __int64 *a1)
{
  ExAcquirePushLockExclusiveEx(a1, 0);
}
