/*
 * XREFs of GetProcessTimes @ 0x1800C9FA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall GetProcessTimes(
        HANDLE hProcess,
        LPFILETIME lpCreationTime,
        LPFILETIME lpExitTime,
        LPFILETIME lpKernelTime,
        LPFILETIME lpUserTime)
{
  int v7; // eax
  __int128 ProcessInformation; // [rsp+30h] [rbp-58h] BYREF
  __int128 v10; // [rsp+40h] [rbp-48h]

  ProcessInformation = 0LL;
  v10 = 0LL;
  v7 = NtQueryInformationProcess(hProcess, ProcessTimes, &ProcessInformation, 0x20u, 0LL);
  if ( v7 < 0 )
  {
    BaseSetLastNTError(v7);
    return 0;
  }
  else
  {
    *(_OWORD *)&lpCreationTime->dwLowDateTime = ProcessInformation;
    *lpKernelTime = (struct _FILETIME)v10;
    *lpUserTime = *(struct _FILETIME *)((char *)&v10 + 8);
    return 1;
  }
}
