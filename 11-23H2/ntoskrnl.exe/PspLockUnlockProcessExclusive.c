/*
 * XREFs of PspLockUnlockProcessExclusive
 * Callers:
 *     NtGetNextProcess
 *     NtSetInformationProcess
 *     PspAssignPrimaryToken
 *     PspDisablePrimaryTokenExchange
 *     PspSetProcessAffinityUpdateMode
 * Callees:
 *     ExfAcquireReleasePushLockExclusive
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall PspLockUnlockProcessExclusive(__int64 a1, __int64 a2)
{
  volatile signed __int64 *v3; // rcx
  signed __int32 v5[10]; // [rsp+0h] [rbp-28h] BYREF

  --*(_WORD *)(a2 + 484);
  v3 = (volatile signed __int64 *)(a1 + 1080);
  _InterlockedOr(v5, 0);
  if ( (*v3 & 1) != 0 )
  {
    ExfAcquireReleasePushLockExclusive(v3);
  }
  return KeLeaveCriticalRegionThread(a2);
}
