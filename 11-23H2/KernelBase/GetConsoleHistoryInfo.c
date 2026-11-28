/*
 * XREFs of GetConsoleHistoryInfo @ 0x18016C5C0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCallServer @ 0x180042FF8 (ConsoleCallServer.c)
 */

BOOL __stdcall GetConsoleHistoryInfo(PCONSOLE_HISTORY_INFO lpConsoleHistoryInfo)
{
  ULONG v2; // ecx
  NTSTATUS v3; // eax
  _BYTE v5[8]; // [rsp+20h] [rbp-68h] BYREF
  UINT v6; // [rsp+28h] [rbp-60h]
  UINT v7; // [rsp+2Ch] [rbp-5Ch]
  DWORD v8; // [rsp+30h] [rbp-58h]

  if ( lpConsoleHistoryInfo->cbSize == 16 )
  {
    v3 = ConsoleCallServer(0LL, (__int64)v5, 50331690LL, 12);
    if ( v3 >= 0 )
    {
      lpConsoleHistoryInfo->HistoryBufferSize = v6;
      lpConsoleHistoryInfo->NumberOfHistoryBuffers = v7;
      lpConsoleHistoryInfo->dwFlags = v8;
      return 1;
    }
    v2 = RtlNtStatusToDosError(v3);
  }
  else
  {
    v2 = 87;
  }
  RtlSetLastWin32Error(v2);
  return 0;
}
