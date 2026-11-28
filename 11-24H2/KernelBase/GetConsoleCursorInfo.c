/*
 * XREFs of GetConsoleCursorInfo @ 0x1800BF780
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

BOOL __stdcall GetConsoleCursorInfo(HANDLE hConsoleOutput, PCONSOLE_CURSOR_INFO lpConsoleCursorInfo)
{
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  ULONG v7; // eax
  _BYTE v8[8]; // [rsp+20h] [rbp-78h] BYREF
  DWORD v9; // [rsp+28h] [rbp-70h]
  unsigned __int8 v10; // [rsp+2Ch] [rbp-6Ch]

  memset_0(v8, 0, 0x64uLL);
  v4 = ConsoleCallServer(hConsoleOutput, v8, 33554437LL, 8LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = RtlNtStatusToDosError(v4);
    RtlSetLastWin32Error(v7);
  }
  else
  {
    lpConsoleCursorInfo->dwSize = v9;
    lpConsoleCursorInfo->bVisible = v10;
  }
  return v5 >= 0;
}
