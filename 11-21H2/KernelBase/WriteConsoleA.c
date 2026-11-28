/*
 * XREFs of WriteConsoleA @ 0x18013E260
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInternal @ 0x18013E298 (WriteConsoleInternal.c)
 */

BOOL __stdcall WriteConsoleA(
        HANDLE hConsoleOutput,
        const void *lpBuffer,
        DWORD nNumberOfCharsToWrite,
        LPDWORD lpNumberOfCharsWritten,
        LPVOID lpReserved)
{
  NTSTATUS v5; // eax

  v5 = WriteConsoleInternal(
         (_DWORD)hConsoleOutput,
         (_DWORD)lpBuffer,
         nNumberOfCharsToWrite,
         (_DWORD)lpNumberOfCharsWritten,
         0);
  if ( v5 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
  return 0;
}
