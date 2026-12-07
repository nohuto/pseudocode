/*
 * XREFs of RtlpComputeDllPath
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireSRWLockShared
 *     RtlpComputePath
 *     RtlpLookupCurDirSetting
 *     RtlReleaseSRWLockShared
 */

_DWORD *__fastcall RtlpComputeDllPath(wchar_t *a1)
{
  unsigned __int64 EnvironmentVersion; // rdi
  int v3; // ebx
  _DWORD *v4; // rcx
  _DWORD *v5; // rbx

  EnvironmentVersion = NtCurrentPeb()->ProcessParameters->EnvironmentVersion;
  if ( LdrpDllDirectory.Buffer )
  {
    RtlAcquireSRWLockShared(&LdrpDllDirectoryLock);
    if ( LdrpDllDirectory.Buffer )
    {
      v4 = &unk_18013986C;
      goto LABEL_5;
    }
    RtlReleaseSRWLockShared(&LdrpDllDirectoryLock);
  }
  v3 = dword_180188168;
  if ( !dword_180188168 )
  {
    v3 = RtlpLookupCurDirSetting(&stru_180133570, 1u, &dword_180188168);
  }
  RtlAcquireSRWLockShared(&LdrpDllDirectoryLock);
  v4 = &dword_180139830[5 * v3];
LABEL_5:
  v5 = RtlpComputePath(v4, 5u, a1, 0);
  RtlReleaseSRWLockShared(&LdrpDllDirectoryLock);
  if ( v5 )
  {
    *((_QWORD *)v5 + 11) = EnvironmentVersion;
    *((_BYTE *)v5 + 116) = 0;
  }
  return v5;
}
