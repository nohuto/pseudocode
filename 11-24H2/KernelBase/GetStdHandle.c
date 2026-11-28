/*
 * XREFs of GetStdHandle @ 0x1800EB620
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HANDLE __stdcall GetStdHandle(DWORD nStdHandle)
{
  __int64 StandardInput; // rbx

  switch ( nStdHandle )
  {
    case 0xFFFFFFF6:
      if ( (NtCurrentPeb()->ProcessParameters->WindowFlags & 0x200) != 0 )
        return 0LL;
      StandardInput = (__int64)NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
    case 0xFFFFFFF5:
      if ( (NtCurrentPeb()->ProcessParameters->WindowFlags & 0x400) == 0 )
      {
        StandardInput = (__int64)NtCurrentPeb()->ProcessParameters->StandardOutput;
        break;
      }
      return 0LL;
    case 0xFFFFFFF4:
      StandardInput = (__int64)NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    default:
      StandardInput = -1LL;
      goto LABEL_8;
  }
  if ( StandardInput == -1 )
LABEL_8:
    BaseSetLastNTError(-1073741816);
  return (HANDLE)StandardInput;
}
