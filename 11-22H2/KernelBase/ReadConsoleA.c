/*
 * XREFs of ReadConsoleA @ 0x180174390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AFCF8 @ 0x1800AFCF8 (sub_1800AFCF8.c)
 */

BOOL __stdcall ReadConsoleA(
        HANDLE hConsoleInput,
        LPVOID lpBuffer,
        DWORD nNumberOfCharsToRead,
        LPDWORD lpNumberOfCharsRead,
        PCONSOLE_READCONSOLE_CONTROL pInputControl)
{
  BOOL v5; // ebx
  NTSTATUS v6; // eax
  NTSTATUS v7; // edi

  v5 = 0;
  v6 = sub_1800AFCF8(hConsoleInput, (__int64)lpBuffer, nNumberOfCharsToRead, (int *)lpNumberOfCharsRead, 0LL, 0);
  v7 = v6;
  if ( v6 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v6);
  LOBYTE(v5) = v7 == -1073741536;
  return v5;
}
