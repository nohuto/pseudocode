/*
 * XREFs of RtlTraceDatabaseFind
 * Callers:
 *     <none>
 * Callees:
 *     RtlpTraceDatabaseAcquireLock
 *     RtlpTraceDatabaseInternalFind
 *     RtlpTraceDatabaseReleaseLock
 */

char __fastcall RtlTraceDatabaseFind(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  char v8; // bl

  RtlpTraceDatabaseAcquireLock(a1);
  v8 = RtlpTraceDatabaseInternalFind(a1, a2, a3, a4);
  if ( v8 )
  {
    ++*(_QWORD *)(a1 + 144);
  }
  RtlpTraceDatabaseReleaseLock(a1);
  return v8;
}
