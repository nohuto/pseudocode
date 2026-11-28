/*
 * XREFs of BaseFormatTimeOut @ 0x18006FC14
 * Callers:
 *     SleepConditionVariableCS @ 0x18006FB00 (SleepConditionVariableCS.c)
 *     WaitOnAddress @ 0x18006FB60 (WaitOnAddress.c)
 *     SleepConditionVariableSRW @ 0x18006FBC0 (SleepConditionVariableSRW.c)
 *     SignalObjectAndWait @ 0x1800F7380 (SignalObjectAndWait.c)
 *     GetQueuedCompletionStatusEx @ 0x1800F7A60 (GetQueuedCompletionStatusEx.c)
 *     WaitForDebugEventWorker @ 0x180172400 (WaitForDebugEventWorker.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall BaseFormatTimeOut(_QWORD *a1, unsigned int a2)
{
  _QWORD *result; // rax

  if ( a2 == -1 )
    return 0LL;
  result = a1;
  *a1 = -10000LL * a2;
  return result;
}
