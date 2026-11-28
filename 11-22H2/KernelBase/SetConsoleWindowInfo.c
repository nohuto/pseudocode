/*
 * XREFs of SetConsoleWindowInfo @ 0x180174270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

BOOL __stdcall SetConsoleWindowInfo(HANDLE hConsoleOutput, BOOL bAbsolute, const SMALL_RECT *lpConsoleWindow)
{
  BOOL v3; // ebx
  NTSTATUS v4; // eax
  ULONG v5; // eax
  _BYTE v7[10]; // [rsp+20h] [rbp-78h] BYREF
  SMALL_RECT v8; // [rsp+2Ah] [rbp-6Eh]

  v3 = 0;
  v8 = *lpConsoleWindow;
  v7[8] = bAbsolute;
  v4 = sub_180043108((__int64)hConsoleOutput, (__int64)v7, 33554446LL, 10);
  if ( v4 >= 0 )
    return 1;
  v5 = RtlNtStatusToDosError(v4);
  RtlSetLastWin32Error(v5);
  return v3;
}
