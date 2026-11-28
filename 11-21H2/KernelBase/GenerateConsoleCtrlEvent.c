/*
 * XREFs of GenerateConsoleCtrlEvent @ 0x18013D9A0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180034C54 (ConsoleCallServer.c)
 */

BOOL __stdcall GenerateConsoleCtrlEvent(DWORD dwCtrlEvent, DWORD dwProcessGroupId)
{
  ULONG v2; // eax
  NTSTATUS v4; // eax
  BOOL v5; // ebx
  ULONG v6; // eax
  _BYTE v7[8]; // [rsp+20h] [rbp-78h] BYREF
  DWORD v8; // [rsp+28h] [rbp-70h]
  DWORD v9; // [rsp+2Ch] [rbp-6Ch]

  if ( dwCtrlEvent < 2 )
  {
    v8 = dwCtrlEvent;
    v9 = dwProcessGroupId;
    v4 = ConsoleCallServer(0LL, (__int64)v7, 33554433LL, 8);
    v5 = 0;
    if ( v4 >= 0 )
      return 1;
    v6 = RtlNtStatusToDosError(v4);
    RtlSetLastWin32Error(v6);
    return v5;
  }
  else
  {
    v2 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v2);
    return 0;
  }
}
