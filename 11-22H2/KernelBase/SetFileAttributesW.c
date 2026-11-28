/*
 * XREFs of SetFileAttributesW @ 0x180078E60
 * Callers:
 *     BasepCopyFileExW @ 0x18004D4F0 (BasepCopyFileExW.c)
 *     MoveFileWithProgressTransactedW @ 0x18007B2A0 (MoveFileWithProgressTransactedW.c)
 *     SetFileAttributesFromAppW @ 0x180134160 (SetFileAttributesFromAppW.c)
 *     sub_1801635E0 @ 0x1801635E0 (sub_1801635E0.c)
 *     sub_180163658 @ 0x180163658 (sub_180163658.c)
 *     SetFileAttributesA @ 0x18017F0B0 (SetFileAttributesA.c)
 * Callees:
 *     sub_180078ECC @ 0x180078ECC (sub_180078ECC.c)
 *     sub_1800B40C4 @ 0x1800B40C4 (sub_1800B40C4.c)
 */

BOOL __stdcall SetFileAttributesW(LPCWSTR lpFileName, DWORD dwFileAttributes)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG LastErrorValue; // ebx
  char v8; // al
  ULONG v9; // eax

  if ( (unsigned int)sub_180078ECC() )
    return 1;
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( !LastErrorValue )
    return 1;
  v8 = sub_1800B40C4(v5, v4);
  if ( LastErrorValue != 5
    || !v8
    || RtlIsThreadWithinLoaderCallout()
    || (NtCurrentPeb()->BitField & 0x20) == 0
    || (NtCurrentTeb()->SameTebFlags & 0x1000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x2000) != 0
    || (NtCurrentTeb()->SameTebFlags & 0x8000u) != 0 )
  {
    return 0;
  }
  v9 = BrokeredSetFileAttributesW(0LL, lpFileName, dwFileAttributes);
  if ( !v9 )
    return 1;
  RtlSetLastWin32Error(v9);
  return 0;
}
