/*
 * XREFs of GetConsoleMode @ 0x180042F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

BOOL __stdcall GetConsoleMode(HANDLE hConsoleHandle, LPDWORD lpMode)
{
  NTSTATUS v3; // eax
  BOOL v4; // ebx
  ULONG v6; // eax
  _BYTE v7[8]; // [rsp+20h] [rbp-28h] BYREF
  DWORD v8; // [rsp+28h] [rbp-20h]

  v3 = sub_180043108(hConsoleHandle, v7, 16777217LL, 4LL);
  v4 = 0;
  if ( v3 < 0 )
  {
    v6 = RtlNtStatusToDosError(v3);
    RtlSetLastWin32Error(v6);
  }
  else
  {
    v4 = 1;
    *lpMode = v8;
  }
  return v4;
}
