/*
 * XREFs of sub_18006FD24 @ 0x18006FD24
 * Callers:
 *     SleepConditionVariableCS @ 0x18006FC10 (SleepConditionVariableCS.c)
 *     WaitOnAddress @ 0x18006FC70 (WaitOnAddress.c)
 *     SleepConditionVariableSRW @ 0x18006FCD0 (SleepConditionVariableSRW.c)
 *     SignalObjectAndWait @ 0x1800FEA50 (SignalObjectAndWait.c)
 *     GetQueuedCompletionStatusEx @ 0x1800FF130 (GetQueuedCompletionStatusEx.c)
 *     sub_180179A50 @ 0x180179A50 (sub_180179A50.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18006FD24(_QWORD *a1, unsigned int a2)
{
  _QWORD *result; // rax

  if ( a2 == -1 )
    return 0LL;
  result = a1;
  *a1 = -10000LL * a2;
  return result;
}
