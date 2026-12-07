/*
 * XREFs of EfsFindInCache
 * Callers:
 *     EfspPostCreate
 * Callees:
 *     CanCallerAccessCacheEntry
 */

char __fastcall EfsFindInCache(_QWORD *a1, void **a2, __int64 a3, char a4)
{
  void *v4; // r15
  char v6; // di
  __int64 *i; // rsi
  __int64 v10; // rcx
  __int64 v11; // r8

  v4 = *a2;
  v6 = 0;
  ExAcquireFastMutex(&stru_1C00ACAD0);
  for ( i = (__int64 *)qword_1C00ACAC0; i != &qword_1C00ACAC0; i = (__int64 *)*i )
  {
    v10 = *(i - 6) - *a1;
    if ( !v10 )
    {
      v10 = *(i - 5) - a1[1];
    }
    if ( !v10 && *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(i - 1) <= (unsigned int)dword_1C00AC984 )
    {
      if ( RtlEqualSid(v4, *(PSID *)*(i - 4)) )
      {
        v11 = *(i - 3);
        if ( !v11 || CanCallerAccessCacheEntry(a3, a4, v11, *(i - 2)) )
        {
          v6 = 1;
          break;
        }
      }
    }
  }
  ExReleaseFastMutex(&stru_1C00ACAD0);
  return v6;
}
