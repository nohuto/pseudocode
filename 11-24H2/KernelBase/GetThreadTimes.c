/*
 * XREFs of GetThreadTimes @ 0x1800C2740
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall GetThreadTimes(
        HANDLE hThread,
        LPFILETIME lpCreationTime,
        LPFILETIME lpExitTime,
        LPFILETIME lpKernelTime,
        LPFILETIME lpUserTime)
{
  int v7; // eax
  BOOL result; // eax
  __int128 ThreadInformation; // [rsp+30h] [rbp-58h] BYREF
  __int128 v10; // [rsp+40h] [rbp-48h]

  ThreadInformation = 0LL;
  v10 = 0LL;
  v7 = NtQueryInformationThread(hThread, ThreadTimes, &ThreadInformation, 0x20u, 0LL);
  if ( v7 < 0 )
  {
    BaseSetLastNTError(v7);
    return 0;
  }
  else
  {
    result = 1;
    *(_OWORD *)&lpCreationTime->dwLowDateTime = ThreadInformation;
    *lpKernelTime = (struct _FILETIME)v10;
    *lpUserTime = *(struct _FILETIME *)((char *)&v10 + 8);
  }
  return result;
}
