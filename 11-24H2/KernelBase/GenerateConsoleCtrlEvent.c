/*
 * XREFs of GenerateConsoleCtrlEvent @ 0x18015C350
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x1800BFE70 (ConsoleCallServer.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

BOOL __stdcall GenerateConsoleCtrlEvent(DWORD dwCtrlEvent, DWORD dwProcessGroupId)
{
  ULONG v4; // eax
  int v6; // eax
  int v7; // ebx
  ULONG v8; // eax
  _DWORD v9[30]; // [rsp+20h] [rbp-78h] BYREF

  memset_0(v9, 0, 0x64uLL);
  if ( dwCtrlEvent < 2 )
  {
    v9[2] = dwCtrlEvent;
    v9[3] = dwProcessGroupId;
    v6 = ConsoleCallServer(0LL, v9, 33554433, 8);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = RtlNtStatusToDosError(v6);
      RtlSetLastWin32Error(v8);
    }
    return v7 >= 0;
  }
  else
  {
    v4 = RtlNtStatusToDosError(-1073741811);
    RtlSetLastWin32Error(v4);
    return 0;
  }
}
