/*
 * XREFs of SetConsoleCursorInfo @ 0x1800BF6F0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

BOOL __stdcall SetConsoleCursorInfo(HANDLE hConsoleOutput, const CONSOLE_CURSOR_INFO *lpConsoleCursorInfo)
{
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  ULONG v7; // eax
  _BYTE v8[8]; // [rsp+20h] [rbp-78h] BYREF
  DWORD dwSize; // [rsp+28h] [rbp-70h]
  char bVisible; // [rsp+2Ch] [rbp-6Ch]

  memset_0(v8, 0, 0x64uLL);
  dwSize = lpConsoleCursorInfo->dwSize;
  bVisible = lpConsoleCursorInfo->bVisible;
  v4 = ConsoleCallServer(hConsoleOutput, v8, 33554438LL, 8LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = RtlNtStatusToDosError(v4);
    RtlSetLastWin32Error(v7);
  }
  return v5 >= 0;
}
