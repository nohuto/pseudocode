/*
 * XREFs of SleepConditionVariableCS @ 0x18001BE70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall SleepConditionVariableCS(
        PCONDITION_VARIABLE ConditionVariable,
        PCRITICAL_SECTION CriticalSection,
        DWORD dwMilliseconds)
{
  BOOL v3; // ebx
  __int64 v4; // rax
  LARGE_INTEGER *p_Timeout; // r8
  int v6; // edi
  LARGE_INTEGER Timeout; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  Timeout.QuadPart = 0LL;
  if ( dwMilliseconds == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    v4 = dwMilliseconds;
    p_Timeout = &Timeout;
    Timeout.QuadPart = -10000 * v4;
  }
  v6 = RtlSleepConditionVariableCS(ConditionVariable, CriticalSection, p_Timeout);
  BaseSetLastNTError(v6);
  if ( v6 < 0 )
    return 0;
  LOBYTE(v3) = v6 != 258;
  return v3;
}
