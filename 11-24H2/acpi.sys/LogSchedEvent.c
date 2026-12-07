/*
 * XREFs of LogSchedEvent
 * Callers:
 *     AMLIPauseInterpreter
 *     AMLIResumeInterpreter
 *     InsertReadyQueue
 *     NestAsyncEvalObject
 *     RunContext
 *     SyncEvalObject
 * Callees:
 *     <none>
 */

PVOID __fastcall LogSchedEvent(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rsi
  struct _KTHREAD *CurrentThread; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  PVOID result; // rax

  if ( a2 )
  {
    v8 = *(_QWORD *)(a2 + 408);
  }
  else
  {
    v8 = 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  v10 = (unsigned int)gReadyQueue;
  if ( (gDebugger & 0x8000) != 0 )
  {
    if ( qword_140089640 )
    {
      v11 = 72LL * (_InterlockedExchangeAdd((_DWORD *)&qword_140089638 + 1, 1u) % (unsigned int)qword_140089638);
      *(_QWORD *)((char *)qword_140089640 + v11 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)((char *)qword_140089640 + v11) = a1;
      *(_QWORD *)((char *)qword_140089640 + v11 + 16) = CurrentThread;
      *(_QWORD *)((char *)qword_140089640 + v11 + 24) = v8;
      *(_QWORD *)((char *)qword_140089640 + v11 + 32) = a2;
      *(_QWORD *)((char *)qword_140089640 + v11 + 40) = v10;
      *(_QWORD *)((char *)qword_140089640 + v11 + 48) = a3;
      *(_QWORD *)((char *)qword_140089640 + v11 + 56) = a4;
      result = qword_140089640;
      *(_QWORD *)((char *)qword_140089640 + v11 + 64) = a5;
    }
  }
  return result;
}
