/*
 * XREFs of GetConsoleMode @ 0x180042E30
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180042FF8 (ConsoleCallServer.c)
 */

BOOL __stdcall GetConsoleMode(HANDLE hConsoleHandle, LPDWORD lpMode)
{
  NTSTATUS v3; // eax
  BOOL v4; // ebx
  ULONG v6; // eax
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  DWORD v8; // [rsp+28h] [rbp-20h]

  v3 = ConsoleCallServer(hConsoleHandle, v7, 16777217LL, 4LL);
  v4 = 0;
  if ( v3 < 0 )
  {
    v6 = RtlNtStatusToDosError(v3);
    RtlSetLastWin32Error(v6);
  }
  else
  {
    v4 = 1;
    *lpMode = v8;
  }
  return v4;
}
