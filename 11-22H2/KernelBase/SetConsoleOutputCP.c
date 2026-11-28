/*
 * XREFs of SetConsoleOutputCP @ 0x1800AFBB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180042E1C @ 0x180042E1C (sub_180042E1C.c)
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

BOOL __stdcall SetConsoleOutputCP(UINT wCodePageID)
{
  BOOL v1; // ebx
  NTSTATUS v2; // eax
  ULONG v4; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-78h] BYREF
  UINT v6; // [rsp+28h] [rbp-70h]
  char v7; // [rsp+2Ch] [rbp-6Ch]

  v1 = 1;
  v6 = wCodePageID;
  v7 = 1;
  v2 = sub_180043108(0LL, (__int64)v5, 33554436LL, 8);
  if ( v2 < 0 )
  {
    v4 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v4);
    return 0;
  }
  else
  {
    sub_180042E1C();
  }
  return v1;
}
