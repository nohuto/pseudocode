/*
 * XREFs of SetConsoleScreenBufferSize @ 0x180174210
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

BOOL __stdcall SetConsoleScreenBufferSize(HANDLE hConsoleOutput, COORD dwSize)
{
  NTSTATUS v2; // eax
  BOOL v3; // ebx
  ULONG v4; // eax
  _BYTE v6[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v7; // [rsp+28h] [rbp-70h]

  v7 = dwSize;
  v2 = sub_180043108((__int64)hConsoleOutput, (__int64)v6, 33554441LL, 4);
  v3 = 0;
  if ( v2 >= 0 )
    return 1;
  v4 = RtlNtStatusToDosError(v2);
  RtlSetLastWin32Error(v4);
  return v3;
}
