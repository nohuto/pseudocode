/*
 * XREFs of sub_1800B4404 @ 0x1800B4404
 * Callers:
 *     sub_1800B80F0 @ 0x1800B80F0 (sub_1800B80F0.c)
 *     sub_1800E5DC4 @ 0x1800E5DC4 (sub_1800E5DC4.c)
 *     sub_1800E5E6C @ 0x1800E5E6C (sub_1800E5E6C.c)
 * Callees:
 *     RtlAcquireSRWLockExclusive @ 0x1800B21B1 (RtlAcquireSRWLockExclusive.c)
 *     RtlSleepConditionVariableSRW @ 0x1800B447D (RtlSleepConditionVariableSRW.c)
 */

void __fastcall sub_1800B4404(_DWORD *a1)
{
  RtlAcquireSRWLockExclusive(&stru_180381D20);
  while ( 1 )
  {
    if ( !*a1 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    RtlSleepConditionVariableSRW(&ConditionVariable, &stru_180381D20, 0LL, 0);
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex) + 4LL) = dword_180381000;
LABEL_7:
  RtlReleaseSRWLockExclusive(&stru_180381D20);
}
