/*
 * XREFs of SleepConditionVariableSRW @ 0x18006FBC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BaseFormatTimeOut @ 0x18006FC14 (BaseFormatTimeOut.c)
 */

BOOL __stdcall SleepConditionVariableSRW(
        PCONDITION_VARIABLE ConditionVariable,
        PSRWLOCK SRWLock,
        DWORD dwMilliseconds,
        ULONG Flags)
{
  LARGE_INTEGER *v4; // rax
  ULONG v5; // r9d
  PRTL_SRWLOCK v6; // r10
  PRTL_CONDITION_VARIABLE v7; // r11
  int v8; // ebx
  BOOL result; // eax
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (LARGE_INTEGER *)BaseFormatTimeOut(v10, dwMilliseconds, dwMilliseconds, Flags);
  v8 = RtlSleepConditionVariableSRW(v7, v6, v4, v5);
  BaseSetLastNTError(v8);
  result = 0;
  if ( v8 >= 0 )
    LOBYTE(result) = v8 != 258;
  return result;
}
