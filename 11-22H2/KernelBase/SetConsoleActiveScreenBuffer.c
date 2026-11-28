/*
 * XREFs of SetConsoleActiveScreenBuffer @ 0x1800AFC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

BOOL __stdcall SetConsoleActiveScreenBuffer(HANDLE hConsoleOutput)
{
  NTSTATUS v1; // eax
  BOOL v2; // ebx
  ULONG v4; // eax
  _BYTE v5[120]; // [rsp+20h] [rbp-78h] BYREF

  v1 = sub_180043108((__int64)hConsoleOutput, (__int64)v5, 33554434LL, 0);
  v2 = 0;
  if ( v1 >= 0 )
    return 1;
  v4 = RtlNtStatusToDosError(v1);
  RtlSetLastWin32Error(v4);
  return v2;
}
