/*
 * XREFs of ReadConsoleA @ 0x18013E210
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleInternal @ 0x1800B49F0 (ReadConsoleInternal.c)
 */

BOOL __stdcall ReadConsoleA(
        HANDLE hConsoleInput,
        LPVOID lpBuffer,
        DWORD nNumberOfCharsToRead,
        LPDWORD lpNumberOfCharsRead,
        PCONSOLE_READCONSOLE_CONTROL pInputControl)
{
  NTSTATUS ConsoleInternal; // eax
  NTSTATUS v6; // ebx
  BOOL result; // eax

  ConsoleInternal = ReadConsoleInternal(
                      hConsoleInput,
                      (__int64)lpBuffer,
                      nNumberOfCharsToRead,
                      (int *)lpNumberOfCharsRead,
                      0LL,
                      0);
  v6 = ConsoleInternal;
  result = 1;
  if ( ConsoleInternal < 0 )
  {
    RtlSetLastWin32ErrorAndNtStatusFromNtStatus(ConsoleInternal);
    if ( v6 != -1073741536 )
      return 0;
  }
  return result;
}
