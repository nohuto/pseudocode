/*
 * XREFs of BaseFormatTimeOut @ 0x18006DD5C
 * Callers:
 *     SleepConditionVariableCS @ 0x18006DC30 (SleepConditionVariableCS.c)
 *     WaitOnAddress @ 0x18006DC90 (WaitOnAddress.c)
 *     SleepConditionVariableSRW @ 0x18006DD00 (SleepConditionVariableSRW.c)
 *     GetQueuedCompletionStatusEx @ 0x1800CEBA0 (GetQueuedCompletionStatusEx.c)
 *     SignalObjectAndWait @ 0x180145C70 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x180146260 (WaitForDebugEventWorker.c)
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
