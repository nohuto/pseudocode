/*
 * XREFs of ReplaceFileW @ 0x1800657F0
 * Callers:
 *     ReplaceFileFromAppW @ 0x180134070 (ReplaceFileFromAppW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     ReplaceFileExInternal @ 0x180065890 (ReplaceFileExInternal.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 */

BOOL __stdcall ReplaceFileW(
        LPCWSTR lpReplacedFileName,
        LPCWSTR lpReplacementFileName,
        LPCWSTR lpBackupFileName,
        DWORD dwReplaceFlags,
        LPVOID lpExclude,
        LPVOID lpReserved)
{
  __int64 v11; // rdx
  __int64 v12; // rcx
  DWORD LastError; // ebx
  char v14; // al
  ULONG v15; // eax

  if ( (unsigned int)ReplaceFileExInternal(
                       lpReplacedFileName,
                       lpReplacementFileName,
                       0,
                       0,
                       (__int64)lpExclude,
                       (__int64)lpReserved) )
    return 1;
  LastError = GetLastError();
  if ( !LastError )
    return 1;
  v14 = sub_1800B40C4(v12, v11);
  if ( LastError != 5
    || !v14
    || RtlIsThreadWithinLoaderCallout()
    || (NtCurrentPeb()->BitField & 0x20) == 0
    || (NtCurrentTeb()->SameTebFlags & 0x1000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x2000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x8000u) != 0 )
  {
    return 0;
  }
  v15 = BrokeredReplaceFileW(0LL, lpReplacedFileName, lpReplacementFileName, lpBackupFileName, dwReplaceFlags);
  if ( !v15 )
    return 1;
  RtlSetLastWin32Error(v15);
  return 0;
}
