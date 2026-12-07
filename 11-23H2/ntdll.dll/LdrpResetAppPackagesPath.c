/*
 * XREFs of LdrpResetAppPackagesPath
 * Callers:
 *     LdrUpdatePackageSearchPath
 * Callees:
 *     NtdllpFreeStringRoutine
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

__int64 LdrpResetAppPackagesPath()
{
  void *v0; // rbx

  RtlAcquireSRWLockExclusive(&LdrpDllDirectoryLock);
  if ( (_WORD)LdrpAppPackagesPath )
  {
    v0 = (void *)*((_QWORD *)&LdrpAppPackagesPath + 1);
    ++LdrpAppPackagesPathVersion;
    *((_QWORD *)&LdrpAppPackagesPath + 1) = 0LL;
    LODWORD(LdrpAppPackagesPath) = 0;
  }
  else
  {
    v0 = 0LL;
  }
  RtlReleaseSRWLockExclusive(&LdrpDllDirectoryLock);
  if ( v0 )
  {
    NtdllpFreeStringRoutine(v0);
  }
  return 0LL;
}
