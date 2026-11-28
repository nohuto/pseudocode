/*
 * XREFs of GetProcessTimes @ 0x18006A300
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

BOOL __stdcall GetProcessTimes(
        HANDLE hProcess,
        LPFILETIME lpCreationTime,
        LPFILETIME lpExitTime,
        LPFILETIME lpKernelTime,
        LPFILETIME lpUserTime)
{
  int InformationProcess; // eax
  _QWORD ProcessInformation[4]; // [rsp+30h] [rbp-58h] BYREF

  InformationProcess = NtQueryInformationProcess(hProcess, ProcessTimes, ProcessInformation, 0x20u, 0LL);
  if ( InformationProcess < 0 )
  {
    sub_18002BF60(InformationProcess);
    return 0;
  }
  else
  {
    *lpCreationTime = (struct _FILETIME)ProcessInformation[0];
    *lpExitTime = (struct _FILETIME)ProcessInformation[1];
    *lpKernelTime = (struct _FILETIME)ProcessInformation[2];
    *lpUserTime = (struct _FILETIME)ProcessInformation[3];
    return 1;
  }
}
