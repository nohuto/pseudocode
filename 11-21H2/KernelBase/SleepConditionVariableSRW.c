/*
 * XREFs of SleepConditionVariableSRW @ 0x18006DD00
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     BaseFormatTimeOut @ 0x18006DD5C (BaseFormatTimeOut.c)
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
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (LARGE_INTEGER *)BaseFormatTimeOut(v10, dwMilliseconds, dwMilliseconds, Flags);
  v8 = RtlSleepConditionVariableSRW(v7, v6, v4, v5);
  BaseSetLastNTError(v8);
  return v8 >= 0 && v8 != 258;
}
