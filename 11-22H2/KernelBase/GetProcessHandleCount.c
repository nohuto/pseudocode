/*
 * XREFs of GetProcessHandleCount @ 0x18008AAD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetProcessHandleCount(HANDLE hProcess, PDWORD pdwHandleCount)
{
  int v3; // eax
  DWORD ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  v3 = NtQueryInformationProcess(hProcess, ProcessHandleCount, &ProcessInformation, 4u, 0LL);
  if ( v3 < 0 )
  {
    sub_18002BF60(v3);
    return 0;
  }
  else
  {
    *pdwHandleCount = ProcessInformation;
    return 1;
  }
}
