/*
 * XREFs of GetConsoleCursorInfo @ 0x1800B54A0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180034C54 (ConsoleCallServer.c)
 */

BOOL __stdcall GetConsoleCursorInfo(HANDLE hConsoleOutput, PCONSOLE_CURSOR_INFO lpConsoleCursorInfo)
{
  NTSTATUS v3; // eax
  BOOL v4; // ebx
  ULONG v6; // eax
  _BYTE v7[8]; // [rsp+20h] [rbp-78h] BYREF
  DWORD v8; // [rsp+28h] [rbp-70h]
  unsigned __int8 v9; // [rsp+2Ch] [rbp-6Ch]

  v3 = ConsoleCallServer((__int64)hConsoleOutput, (__int64)v7, 33554437LL, 8);
  v4 = 0;
  if ( v3 < 0 )
  {
    v6 = RtlNtStatusToDosError(v3);
    RtlSetLastWin32Error(v6);
  }
  else
  {
    v4 = 1;
    lpConsoleCursorInfo->dwSize = v8;
    lpConsoleCursorInfo->bVisible = v9;
  }
  return v4;
}
