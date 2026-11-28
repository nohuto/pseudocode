/*
 * XREFs of SetConsoleMode @ 0x180087D00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

BOOL __stdcall SetConsoleMode(HANDLE hConsoleHandle, DWORD dwMode)
{
  NTSTATUS v2; // eax
  BOOL v3; // ebx
  ULONG v5; // eax
  _BYTE v6[8]; // [rsp+20h] [rbp-28h] BYREF
  DWORD v7; // [rsp+28h] [rbp-20h]

  v7 = dwMode;
  v2 = sub_180043108((__int64)hConsoleHandle, (__int64)v6, 16777218LL, 4);
  v3 = 0;
  if ( v2 >= 0 )
    return 1;
  v5 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v5);
  return v3;
}
