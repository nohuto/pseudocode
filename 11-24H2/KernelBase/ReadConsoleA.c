/*
 * XREFs of ReadConsoleA @ 0x18015CA30
 * Callers:
 *     <none>
 * Callees:
 *     ReadConsoleInternal @ 0x1800DE9A8 (ReadConsoleInternal.c)
 */

BOOL __stdcall ReadConsoleA(
        HANDLE hConsoleInput,
        LPVOID lpBuffer,
        DWORD nNumberOfCharsToRead,
        LPDWORD lpNumberOfCharsRead,
        PCONSOLE_READCONSOLE_CONTROL pInputControl)
{
  BOOL v5; // ebx
  NTSTATUS ConsoleInternal; // eax
  NTSTATUS v7; // edi

  v5 = 0;
  ConsoleInternal = ReadConsoleInternal(
                      hConsoleInput,
                      (__int64)lpBuffer,
                      nNumberOfCharsToRead,
                      lpNumberOfCharsRead,
                      0LL,
                      0);
  v7 = ConsoleInternal;
  if ( ConsoleInternal >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(ConsoleInternal);
  LOBYTE(v5) = v7 == -1073741536;
  return v5;
}
