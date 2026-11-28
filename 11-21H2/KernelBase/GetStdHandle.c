/*
 * XREFs of GetStdHandle @ 0x18006ED40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

HANDLE __stdcall GetStdHandle(DWORD nStdHandle)
{
  __int64 StandardOutput; // rbx

  if ( nStdHandle == -11 )
  {
    if ( (NtCurrentPeb()->ProcessParameters->WindowFlags & 0x400) == 0 )
    {
      StandardOutput = (__int64)NtCurrentPeb()->ProcessParameters->StandardOutput;
      goto LABEL_6;
    }
    return 0LL;
  }
  if ( nStdHandle == -12 )
  {
    StandardOutput = (__int64)NtCurrentPeb()->ProcessParameters->StandardError;
    goto LABEL_6;
  }
  if ( nStdHandle != -10 )
  {
    StandardOutput = -1LL;
    goto LABEL_13;
  }
  if ( (NtCurrentPeb()->ProcessParameters->WindowFlags & 0x200) != 0 )
    return 0LL;
  StandardOutput = (__int64)NtCurrentPeb()->ProcessParameters->StandardInput;
LABEL_6:
  if ( StandardOutput == -1 )
LABEL_13:
    BaseSetLastNTError(-1073741816);
  return (HANDLE)StandardOutput;
}
