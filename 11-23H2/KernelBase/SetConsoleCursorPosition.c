/*
 * XREFs of SetConsoleCursorPosition @ 0x1800B05F0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180042FF8 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleCursorPosition(HANDLE hConsoleOutput, COORD dwCursorPosition)
{
  NTSTATUS v2; // eax
  BOOL v3; // ebx
  ULONG v5; // eax
  _BYTE v6[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v7; // [rsp+28h] [rbp-70h]

  v7 = dwCursorPosition;
  v2 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v6, 33554442LL, 4);
  v3 = 0;
  if ( v2 >= 0 )
    return 1;
  v5 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v5);
  return v3;
}
