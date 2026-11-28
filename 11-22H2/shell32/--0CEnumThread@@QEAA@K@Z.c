/*
 * XREFs of ??0CEnumThread@@QEAA@K@Z @ 0x180579C80
 * Callers:
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18058176C (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ??0CRunnableTaskWithActivatableKeyboard@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x180579D30 (--0CRunnableTaskWithActivatableKeyboard@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CEnumThread *__fastcall CEnumThread::CEnumThread(CEnumThread *this, unsigned int a2)
{
  CRunnableTaskWithActivatableKeyboard::CRunnableTaskWithActivatableKeyboard();
  *(_QWORD *)this = &CEnumThread::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CEnumThread::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CEnumThread::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CEnumThread::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CEnumThread::`vftable'{for `ITestRunnableTask'};
  *((_QWORD *)this + 10) = &CEnumThread::`vftable';
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = a2;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  return this;
}
