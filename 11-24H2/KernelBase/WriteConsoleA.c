/*
 * XREFs of WriteConsoleA @ 0x1800F8110
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInternal @ 0x1800F8188 (WriteConsoleInternal.c)
 */

BOOL __stdcall WriteConsoleA(
        HANDLE hConsoleOutput,
        const void *lpBuffer,
        DWORD nNumberOfCharsToWrite,
        LPDWORD lpNumberOfCharsWritten,
        LPVOID lpReserved)
{
  NTSTATUS v5; // eax

  v5 = WriteConsoleInternal(hConsoleOutput, 0);
  if ( v5 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
  return 0;
}
