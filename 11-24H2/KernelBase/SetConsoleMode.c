/*
 * XREFs of SetConsoleMode @ 0x1800BFBC0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 */

BOOL __stdcall SetConsoleMode(HANDLE hConsoleHandle, DWORD dwMode)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  ULONG v4; // eax
  _DWORD v6[10]; // [rsp+20h] [rbp-28h] BYREF

  memset(v6, 0, 32);
  v6[2] = dwMode;
  v2 = ConsoleCallServer(hConsoleHandle, v6, 16777218LL, 4LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v4);
  }
  return v3 >= 0;
}
