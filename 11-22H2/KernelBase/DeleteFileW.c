/*
 * XREFs of DeleteFileW @ 0x180032AB0
 * Callers:
 *     DeleteFileA @ 0x180032C70 (DeleteFileA.c)
 *     BasepCopyFileExW @ 0x18004D4F0 (BasepCopyFileExW.c)
 *     ReplaceFileExInternal @ 0x180065890 (ReplaceFileExInternal.c)
 *     MoveFileWithProgressTransactedW @ 0x18007B2A0 (MoveFileWithProgressTransactedW.c)
 *     sub_18012FAF0 @ 0x18012FAF0 (sub_18012FAF0.c)
 *     DeleteFileFromAppW @ 0x180133BD0 (DeleteFileFromAppW.c)
 * Callees:
 *     sub_180032880 @ 0x180032880 (sub_180032880.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 */

BOOL __stdcall DeleteFileW(LPCWSTR lpFileName)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  ULONG LastErrorValue; // ebx
  char v6; // al
  ULONG v7; // eax

  if ( (unsigned int)sub_180032880(lpFileName) )
    return 1;
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( !LastErrorValue )
    return 1;
  v6 = sub_1800B40C4(v3, v2);
  if ( LastErrorValue != 5
    || !v6
    || RtlIsThreadWithinLoaderCallout()
    || (NtCurrentPeb()->BitField & 0x20) == 0
    || (NtCurrentTeb()->SameTebFlags & 0x1000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x2000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x8000u) != 0 )
  {
    return 0;
  }
  v7 = BrokeredDeleteFileW(0LL, lpFileName);
  if ( !v7 )
    return 1;
  RtlSetLastWin32Error(v7);
  return 0;
}
