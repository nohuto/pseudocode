/*
 * XREFs of GetLargestConsoleWindowSize @ 0x1800B09C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

COORD __stdcall GetLargestConsoleWindowSize(HANDLE hConsoleOutput)
{
  NTSTATUS v1; // eax
  ULONG v3; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-78h] BYREF
  COORD v5; // [rsp+28h] [rbp-70h]

  v1 = sub_180043108((__int64)hConsoleOutput, (__int64)v4, 33554443LL, 4);
  if ( v1 < 0 )
  {
    v3 = RtlNtStatusToDosError(v1);
    RtlSetLastWin32Error(v3);
    return 0;
  }
  return v5;
}
