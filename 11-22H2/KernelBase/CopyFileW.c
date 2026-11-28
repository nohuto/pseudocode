/*
 * XREFs of CopyFileW @ 0x18004CD50
 * Callers:
 *     CopyFileFromAppW @ 0x180133870 (CopyFileFromAppW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CopyFileExW @ 0x18004CDE0 (CopyFileExW.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 */

BOOL __stdcall CopyFileW(LPCWSTR lpExistingFileName, LPCWSTR lpNewFileName, BOOL bFailIfExists)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  DWORD LastError; // ebx
  char v10; // al
  ULONG v11; // eax

  if ( CopyFileExW(lpExistingFileName, lpNewFileName, 0LL, 0LL, 0LL, bFailIfExists) )
    return 1;
  LastError = GetLastError();
  if ( !LastError )
    return 1;
  v10 = sub_1800B40C4(v8, v7);
  if ( LastError != 5
    || !v10
    || RtlIsThreadWithinLoaderCallout()
    || (NtCurrentPeb()->BitField & 0x20) == 0
    || (NtCurrentTeb()->SameTebFlags & 0x1000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x2000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x8000u) != 0 )
  {
    return 0;
  }
  v11 = BrokeredCopyFileW(0LL, lpExistingFileName, lpNewFileName, bFailIfExists);
  if ( !v11 )
    return 1;
  RtlSetLastWin32Error(v11);
  return 0;
}
