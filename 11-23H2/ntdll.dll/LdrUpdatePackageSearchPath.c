/*
 * XREFs of LdrUpdatePackageSearchPath
 * Callers:
 *     <none>
 * Callees:
 *     LdrpResetAppPackagesPath
 *     memmove
 *     NtdllpAllocateStringRoutine
 *     NtdllpFreeStringRoutine
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS LdrUpdatePackageSearchPath(PCWSTR SearchPathW)
{
  NTSTATUS v1; // ebx
  __int64 v3; // rdi
  size_t v4; // rdi
  _WORD *StringRoutine; // rax
  _WORD *v6; // r14
  void *v7; // rsi

  v1 = 0;
  if ( !SearchPathW )
  {
    return LdrpResetAppPackagesPath();
  }
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( SearchPathW[v3] );
  v4 = 2 * v3;
  if ( !v4 )
  {
    return LdrpResetAppPackagesPath();
  }
  if ( v4 >= 0xFFFE )
  {
    return STATUS_NAME_TOO_LONG;
  }
  StringRoutine = NtdllpAllocateStringRoutine(v4 + 2);
  v6 = StringRoutine;
  if ( !StringRoutine )
  {
    return STATUS_NO_MEMORY;
  }
  memmove(StringRoutine, SearchPathW, v4);
  v6[v4 >> 1] = 0;
  RtlAcquireSRWLockExclusive(&LdrpDllDirectoryLock);
  v7 = (void *)*((_QWORD *)&LdrpAppPackagesPath + 1);
  ++LdrpAppPackagesPathVersion;
  LOWORD(LdrpAppPackagesPath) = v4;
  WORD1(LdrpAppPackagesPath) = v4 + 2;
  *((_QWORD *)&LdrpAppPackagesPath + 1) = v6;
  RtlReleaseSRWLockExclusive(&LdrpDllDirectoryLock);
  if ( v7 != *((void **)&LdrpOriginalAppPackagesPath + 1) )
  {
    NtdllpFreeStringRoutine(v7);
  }
  return v1;
}
