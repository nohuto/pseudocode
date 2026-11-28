/*
 * XREFs of SetConsoleWindowInfo @ 0x18015C990
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

BOOL __stdcall SetConsoleWindowInfo(HANDLE hConsoleOutput, BOOL bAbsolute, const SMALL_RECT *lpConsoleWindow)
{
  int v6; // eax
  int v7; // ebx
  ULONG v8; // eax
  int v10; // [rsp+20h] [rbp-78h] BYREF
  bool v11; // [rsp+28h] [rbp-70h]
  SMALL_RECT v12; // [rsp+2Ah] [rbp-6Eh]

  memset_0(&v10, 0, 0x64uLL);
  v12 = *lpConsoleWindow;
  v11 = bAbsolute;
  v6 = ConsoleCallServer((__int64)hConsoleOutput, &v10, 33554446, 10);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = RtlNtStatusToDosError(v6);
    RtlSetLastWin32Error(v8);
  }
  return v7 >= 0;
}
