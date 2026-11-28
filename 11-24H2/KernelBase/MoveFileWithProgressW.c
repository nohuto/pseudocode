/*
 * XREFs of MoveFileWithProgressW @ 0x1800EBF80
 * Callers:
 *     MoveFileFromAppW @ 0x18012DF60 (MoveFileFromAppW.c)
 * Callees:
 *     MoveFileWithProgressTransactedW @ 0x1800EBFD0 (MoveFileWithProgressTransactedW.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall MoveFileWithProgressW(
        LPCWSTR lpExistingFileName,
        LPCWSTR lpNewFileName,
        LPPROGRESS_ROUTINE lpProgressRoutine,
        LPVOID lpData,
        DWORD dwFlags)
{
  __int64 v5; // rcx

  if ( (unsigned int)MoveFileWithProgressTransactedW((int)lpExistingFileName, (int)lpNewFileName, dwFlags, 0LL)
    || !NtCurrentTeb()->LastErrorValue )
  {
    return 1;
  }
  IsBrokeredCreateDirectoryWPresent(v5);
  return 0;
}
