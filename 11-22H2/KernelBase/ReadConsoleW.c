/*
 * XREFs of ReadConsoleW @ 0x1800AFCC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AFCF8 @ 0x1800AFCF8 (sub_1800AFCF8.c)
 */

BOOL __stdcall ReadConsoleW(
        HANDLE hConsoleInput,
        LPVOID lpBuffer,
        DWORD nNumberOfCharsToRead,
        LPDWORD lpNumberOfCharsRead,
        PCONSOLE_READCONSOLE_CONTROL pInputControl)
{
  NTSTATUS v5; // eax
  BOOL v6; // edi
  NTSTATUS v7; // ebx

  v5 = sub_1800AFCF8(hConsoleInput, (__int64)pInputControl, 1);
  v6 = 0;
  v7 = v5;
  if ( v5 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v5);
  LOBYTE(v6) = v7 == -1073741536;
  return v6;
}
