/*
 * XREFs of GreReleasePushLockShared
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GreReleasePushLockShared(unsigned __int64 *a1)
{
  ExReleasePushLockSharedEx(a1, 0);
}
