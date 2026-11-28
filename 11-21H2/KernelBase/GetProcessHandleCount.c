/*
 * XREFs of GetProcessHandleCount @ 0x1800066C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetProcessHandleCount(HANDLE hProcess, PDWORD pdwHandleCount)
{
  NTSTATUS v3; // eax
  DWORD ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  v3 = NtQueryInformationProcess(hProcess, ProcessHandleCount, &ProcessInformation, 4u, 0LL);
  if ( v3 < 0 )
  {
    BaseSetLastNTError((unsigned int)v3);
    return 0;
  }
  else
  {
    *pdwHandleCount = ProcessInformation;
    return 1;
  }
}
