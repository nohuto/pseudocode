/*
 * XREFs of FlushConsoleInputBuffer @ 0x180173A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

BOOL __stdcall FlushConsoleInputBuffer(HANDLE hConsoleInput)
{
  NTSTATUS v1; // eax
  BOOL v2; // ebx
  ULONG v3; // eax
  _BYTE v5[120]; // [rsp+20h] [rbp-78h] BYREF

  v1 = sub_180043108((__int64)hConsoleInput, (__int64)v5, 33554435LL, 0);
  v2 = 0;
  if ( v1 >= 0 )
    return 1;
  v3 = RtlNtStatusToDosError(v1);
  RtlSetLastWin32Error(v3);
  return v2;
}
