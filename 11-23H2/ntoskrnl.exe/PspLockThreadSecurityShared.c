/*
 * XREFs of PspLockThreadSecurityShared
 * Callers:
 *     PsLockThreadNameShared
 * Callees:
 *     ExAcquirePushLockSharedEx
 */

void __fastcall PspLockThreadSecurityShared(__int64 a1, __int64 a2)
{
  --*(_WORD *)(a2 + 484);
  ExAcquirePushLockSharedEx((PULONG_PTR)(a1 + 1360), 0);
}
