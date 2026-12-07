/*
 * XREFs of RtlpComputeExePath
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpComputePath
 *     RtlReleaseSRWLockShared
 */

_DWORD *__fastcall RtlpComputeExePath(__int64 a1)
{
  unsigned __int64 EnvironmentVersion; // rdi
  _DWORD *v3; // rcx
  _DWORD *v4; // rbx

  EnvironmentVersion = NtCurrentPeb()->ProcessParameters->EnvironmentVersion;
  RtlAcquireSRWLockShared(&LdrpDllDirectoryLock);
  v3 = &unk_180139858;
  if ( !a1 )
  {
    v3 = dword_180139830;
  }
  v4 = RtlpComputePath(v3, 5 - (unsigned int)(a1 != 0), 0LL, 0);
  RtlReleaseSRWLockShared(&LdrpDllDirectoryLock);
  if ( v4 )
  {
    *((_QWORD *)v4 + 11) = EnvironmentVersion;
    *((_BYTE *)v4 + 116) = 0;
  }
  return v4;
}
