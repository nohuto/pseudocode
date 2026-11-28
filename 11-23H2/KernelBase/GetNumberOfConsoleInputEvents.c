/*
 * XREFs of GetNumberOfConsoleInputEvents @ 0x18016C7C0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180042FF8 (ConsoleCallServer.c)
 */

BOOL __stdcall GetNumberOfConsoleInputEvents(HANDLE hConsoleInput, LPDWORD lpNumberOfEvents)
{
  NTSTATUS v3; // eax
  BOOL v4; // ebx
  ULONG v5; // eax
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  DWORD v8; // [rsp+28h] [rbp-20h]

  v3 = ConsoleCallServer((__int64)hConsoleInput, (__int64)v7, 16777219LL, 4);
  v4 = 0;
  if ( v3 < 0 )
  {
    v5 = RtlNtStatusToDosError(v3);
    RtlSetLastWin32Error(v5);
  }
  else
  {
    v4 = 1;
    *lpNumberOfEvents = v8;
  }
  return v4;
}
