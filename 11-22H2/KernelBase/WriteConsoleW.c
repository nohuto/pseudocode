/*
 * XREFs of WriteConsoleW @ 0x180042E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180042E88 @ 0x180042E88 (sub_180042E88.c)
 */

BOOL __stdcall WriteConsoleW(
        HANDLE hConsoleOutput,
        const void *lpBuffer,
        DWORD nNumberOfCharsToWrite,
        LPDWORD lpNumberOfCharsWritten,
        LPVOID lpReserved)
{
  NTSTATUS v5; // eax

  v5 = sub_180042E88((_DWORD)hConsoleOutput, (_DWORD)lpBuffer, nNumberOfCharsToWrite, (_DWORD)lpNumberOfCharsWritten, 1);
  if ( v5 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
  return 0;
}
