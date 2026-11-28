/*
 * XREFs of CheckRemoteDebuggerPresent @ 0x1800FFBE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall CheckRemoteDebuggerPresent(HANDLE hProcess, PBOOL pbDebuggerPresent)
{
  BOOL v2; // ebx
  int v4; // eax
  BOOL result; // eax
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v6 = 0LL;
  if ( hProcess && pbDebuggerPresent )
  {
    v4 = NtQueryInformationProcess(hProcess, ProcessDebugPort, &v6, 8u, 0LL);
    if ( v4 >= 0 )
    {
      result = 1;
      LOBYTE(v2) = v6 != 0;
      *pbDebuggerPresent = v2;
      return result;
    }
    BaseSetLastNTError(v4);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
