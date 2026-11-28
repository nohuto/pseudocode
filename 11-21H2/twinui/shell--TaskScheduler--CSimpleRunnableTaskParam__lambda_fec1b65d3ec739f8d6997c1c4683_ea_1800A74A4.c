/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x1800A74A4
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___ @ 0x1800A73FC (shell--TaskScheduler--AddTask__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WIND.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18009A0D0 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

_QWORD *__fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___::CSimpleRunnableTaskParam__lambda_fec1b65d3ec739f8d6997c1c4683626f__CAutoMemPtr_IHM_PER_WINDOW_NOTIFICATION_CONTEXT___(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v5; // rax

  CRunnableTask::CRunnableTask((__int64)a1);
  *a1 = &off_18044D530;
  a1[1] = &CRunnableTask::`vftable'{for `IServiceProvider'};
  a1[2] = &CRunnableTask::`vftable'{for `IQueryContinue'};
  a1[3] = &CRunnableTask::`vftable'{for `IObjectWithCancelEvent'};
  a1[4] = &CRunnableTask::`vftable'{for `ITestRunnableTask'};
  a1[10] = 0LL;
  v5 = *a3;
  *a3 = 0LL;
  a1[10] = v5;
  return a1;
}
