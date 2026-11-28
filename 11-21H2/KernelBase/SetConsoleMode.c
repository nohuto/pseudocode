/*
 * XREFs of SetConsoleMode @ 0x180034B50
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180034C54 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleMode(HANDLE hConsoleHandle, DWORD dwMode)
{
  NTSTATUS v2; // eax
  BOOL v3; // ebx
  ULONG v5; // eax
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  DWORD v7; // [rsp+28h] [rbp-20h]

  v7 = dwMode;
  v2 = ConsoleCallServer(hConsoleHandle, v6, 16777218LL, 4LL);
  v3 = 0;
  if ( v2 >= 0 )
    return 1;
  v5 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v5);
  return v3;
}
