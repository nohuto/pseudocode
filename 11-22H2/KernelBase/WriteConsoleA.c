/*
 * XREFs of WriteConsoleA @ 0x1801743F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180042E88 @ 0x180042E88 (sub_180042E88.c)
 */

BOOL __stdcall WriteConsoleA(
        HANDLE hConsoleOutput,
        const void *lpBuffer,
        DWORD nNumberOfCharsToWrite,
        LPDWORD lpNumberOfCharsWritten,
        LPVOID lpReserved)
{
  NTSTATUS v5; // eax

  v5 = sub_180042E88(hConsoleOutput, (__int64)lpBuffer, nNumberOfCharsToWrite, lpNumberOfCharsWritten, 0);
  if ( v5 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
  return 0;
}
