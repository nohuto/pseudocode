/*
 * XREFs of SetConsoleOutputCP @ 0x1800AFAA0
 * Callers:
 *     <none>
 * Callees:
 *     SetTEBLangID @ 0x180042D0C (SetTEBLangID.c)
 *     ConsoleCallServer @ 0x180042FF8 (ConsoleCallServer.c)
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
  v2 = ConsoleCallServer(0LL, (__int64)v5, 33554436LL, 8);
  if ( v2 < 0 )
  {
    v4 = RtlNtStatusToDosError(v2);
    RtlSetLastWin32Error(v4);
    return 0;
  }
  else
  {
    SetTEBLangID();
  }
  return v1;
}
