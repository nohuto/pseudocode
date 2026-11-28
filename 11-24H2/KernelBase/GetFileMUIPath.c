/*
 * XREFs of GetFileMUIPath @ 0x180107CE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetFileMUIPath(
        DWORD dwFlags,
        PCWSTR pcwszFilePath,
        PWSTR pwszLanguage,
        PULONG pcchLanguage,
        PWSTR pwszFileMUIPath,
        PULONG pcchFileMUIPath,
        PULONGLONG pululEnumerator)
{
  BOOL v7; // ebx
  int FileMUIPath; // eax
  ULONG v9; // eax

  v7 = 1;
  FileMUIPath = RtlGetFileMUIPath(
                  dwFlags,
                  pcwszFilePath,
                  pwszLanguage,
                  pcchLanguage,
                  pwszFileMUIPath,
                  pcchFileMUIPath,
                  pululEnumerator);
  if ( FileMUIPath < 0 )
  {
    v9 = RtlNtStatusToDosError(FileMUIPath);
    RtlSetLastWin32Error(v9);
    return 0;
  }
  return v7;
}
