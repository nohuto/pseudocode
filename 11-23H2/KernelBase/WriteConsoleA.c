/*
 * XREFs of WriteConsoleA @ 0x18016CDA0
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInternal @ 0x180042D78 (WriteConsoleInternal.c)
 */

BOOL __stdcall WriteConsoleA(
        HANDLE hConsoleOutput,
        const void *lpBuffer,
        DWORD nNumberOfCharsToWrite,
        LPDWORD lpNumberOfCharsWritten,
        LPVOID lpReserved)
{
  NTSTATUS v5; // eax

  v5 = WriteConsoleInternal(hConsoleOutput, (__int64)lpBuffer, nNumberOfCharsToWrite, lpNumberOfCharsWritten, 0);
  if ( v5 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
  return 0;
}
