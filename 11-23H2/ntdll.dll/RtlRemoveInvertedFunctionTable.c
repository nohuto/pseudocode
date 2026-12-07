/*
 * XREFs of RtlRemoveInvertedFunctionTable
 * Callers:
 *     LdrpInitializeExceptionTable
 *     LdrpUnmapModule
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     RtlxRemoveInvertedFunctionTable
 */

void __fastcall RtlRemoveInvertedFunctionTable(__int64 a1)
{
  __int64 v2; // rcx

  RtlAcquireSRWLockExclusive(&LdrpInvertedFunctionTableSRWLock);
  RtlxRemoveInvertedFunctionTable(v2, a1);
  RtlReleaseSRWLockExclusive(&LdrpInvertedFunctionTableSRWLock);
}
