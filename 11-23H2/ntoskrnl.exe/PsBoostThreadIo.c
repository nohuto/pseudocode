/*
 * XREFs of PsBoostThreadIo
 * Callers:
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpUnlockRegistry
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 * Callees:
 *     PsBoostThreadIoEx
 */

__int64 __fastcall PsBoostThreadIo(__int64 a1, __int64 a2)
{
  return PsBoostThreadIoEx(a1, a2, 0LL, 0LL);
}
