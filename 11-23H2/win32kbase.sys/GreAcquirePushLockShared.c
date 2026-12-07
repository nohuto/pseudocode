/*
 * XREFs of GreAcquirePushLockShared
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GreAcquirePushLockShared(unsigned __int64 *a1)
{
  ExAcquirePushLockSharedEx(a1, 0);
}
