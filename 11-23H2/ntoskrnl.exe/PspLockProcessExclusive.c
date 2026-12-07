/*
 * XREFs of PspLockProcessExclusive
 * Callers:
 *     NtSetInformationProcess
 *     PspAllocateProcess
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 */

void __fastcall PspLockProcessExclusive(__int64 a1, __int64 a2)
{
  --*(_WORD *)(a2 + 484);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 1080), 0);
}
