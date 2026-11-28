/*
 * XREFs of SleepConditionVariableSRW @ 0x18001AE00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall SleepConditionVariableSRW(
        PCONDITION_VARIABLE ConditionVariable,
        PSRWLOCK SRWLock,
        DWORD dwMilliseconds,
        ULONG Flags)
{
  BOOL v4; // ebx
  __int64 v5; // rax
  LARGE_INTEGER *p_Timeout; // r8
  NTSTATUS v7; // edi
  LARGE_INTEGER Timeout; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  Timeout.QuadPart = 0LL;
  if ( dwMilliseconds == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    v5 = dwMilliseconds;
    p_Timeout = &Timeout;
    Timeout.QuadPart = -10000 * v5;
  }
  v7 = RtlSleepConditionVariableSRW(ConditionVariable, SRWLock, p_Timeout, Flags);
  BaseSetLastNTError((unsigned int)v7);
  if ( v7 < 0 )
    return 0;
  LOBYTE(v4) = v7 != 258;
  return v4;
}
