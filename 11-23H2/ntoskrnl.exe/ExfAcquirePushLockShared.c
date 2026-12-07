/*
 * XREFs of ExfAcquirePushLockShared
 * Callers:
 *     ExpCovQueryInformation
 * Callees:
 *     ExfAcquirePushLockSharedEx
 */

signed __int64 __fastcall ExfAcquirePushLockShared(signed __int64 *a1)
{
  return ExfAcquirePushLockSharedEx(a1, 0, 0LL, (__int64)a1);
}
