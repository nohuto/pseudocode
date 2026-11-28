/*
 * XREFs of sub_1800B4398 @ 0x1800B4398
 * Callers:
 *     sub_1800B80F0 @ 0x1800B80F0 (sub_1800B80F0.c)
 *     sub_1800E5DC4 @ 0x1800E5DC4 (sub_1800E5DC4.c)
 *     sub_1800E5E6C @ 0x1800E5E6C (sub_1800E5E6C.c)
 * Callees:
 *     RtlReleaseSRWLockExclusive @ 0x1800B21A5 (RtlReleaseSRWLockExclusive.c)
 *     RtlAcquireSRWLockExclusive @ 0x1800B21B1 (RtlAcquireSRWLockExclusive.c)
 */

void __fastcall sub_1800B4398(_DWORD *a1)
{
  __int64 v2; // rdx

  RtlAcquireSRWLockExclusive(&stru_180381D20);
  v2 = (unsigned int)TlsIndex;
  *a1 = ++dword_180381000;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = dword_180381000;
  RtlReleaseSRWLockExclusive(&stru_180381D20);
  RtlWakeAllConditionVariable(&ConditionVariable);
}
