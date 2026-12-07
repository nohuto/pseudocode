/*
 * XREFs of ExfAcquirePushLockExclusive
 * Callers:
 *     ExCovReadjustUnloadedModuleEntry
 *     ExpCovCreateUnloadedModuleEntry
 *     ExpCovQueryInformation
 *     ExpCovResetInformation
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 */

__int64 __fastcall ExfAcquirePushLockExclusive(__int64 a1)
{
  return ExfAcquirePushLockExclusiveEx(a1, 0LL, a1);
}
