/*
 * XREFs of SleepConditionVariableCS @ 0x18006FC10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_18006FD24 @ 0x18006FD24 (sub_18006FD24.c)
 */

BOOL __stdcall SleepConditionVariableCS(
        PCONDITION_VARIABLE ConditionVariable,
        PCRITICAL_SECTION CriticalSection,
        DWORD dwMilliseconds)
{
  LARGE_INTEGER *v3; // rax
  PRTL_CRITICAL_SECTION v4; // r9
  PRTL_CONDITION_VARIABLE v5; // r10
  int v6; // ebx
  BOOL result; // eax
  char v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = (LARGE_INTEGER *)sub_18006FD24(&v8, dwMilliseconds, dwMilliseconds, CriticalSection);
  v6 = RtlSleepConditionVariableCS(v5, v4, v3);
  sub_18002BF60(v6);
  result = 0;
  if ( v6 >= 0 )
    LOBYTE(result) = v6 != 258;
  return result;
}
