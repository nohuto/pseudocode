/*
 * XREFs of MoveFileWithProgressW @ 0x18007B1F0
 * Callers:
 *     MoveFileExW @ 0x18007B1C0 (MoveFileExW.c)
 *     MoveFileFromAppW @ 0x180133EC0 (MoveFileFromAppW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     MoveFileWithProgressTransactedW @ 0x18007B2A0 (MoveFileWithProgressTransactedW.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 */

BOOL __stdcall MoveFileWithProgressW(
        LPCWSTR lpExistingFileName,
        LPCWSTR lpNewFileName,
        LPPROGRESS_ROUTINE lpProgressRoutine,
        LPVOID lpData,
        DWORD dwFlags)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  DWORD LastError; // ebx
  char v12; // al
  ULONG v13; // ecx
  ULONG v14; // eax

  if ( (unsigned int)MoveFileWithProgressTransactedW((int)lpExistingFileName, (int)lpNewFileName, dwFlags, 0LL) )
    return 1;
  LastError = GetLastError();
  if ( !LastError )
    return 1;
  v12 = sub_1800B40C4(v10, v9);
  if ( LastError != 5
    || !v12
    || RtlIsThreadWithinLoaderCallout()
    || (NtCurrentPeb()->BitField & 0x20) == 0
    || (NtCurrentTeb()->SameTebFlags & 0x1000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x2000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x8000u) != 0 )
  {
    return 0;
  }
  if ( !lpProgressRoutine )
  {
    v14 = BrokeredMoveFileExW(0LL, lpExistingFileName, lpNewFileName, dwFlags);
    if ( v14 )
    {
      v13 = v14;
      goto LABEL_16;
    }
    return 1;
  }
  v13 = 5;
LABEL_16:
  RtlSetLastWin32Error(v13);
  return 0;
}
