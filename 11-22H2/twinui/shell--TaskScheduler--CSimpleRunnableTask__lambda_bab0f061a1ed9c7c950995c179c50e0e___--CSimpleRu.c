/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_bab0f061a1ed9c7c950995c179c50e0e___::CSimpleRunnableTask__lambda_bab0f061a1ed9c7c950995c179c50e0e___ @ 0x180367780
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_bab0f061a1ed9c7c950995c179c50e0e___ @ 0x180367234 (shell--TaskScheduler--AddTask__lambda_bab0f061a1ed9c7c950995c179c50e0e___.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18000A254 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

_QWORD *__fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_bab0f061a1ed9c7c950995c179c50e0e___::CSimpleRunnableTask__lambda_bab0f061a1ed9c7c950995c179c50e0e___(
        _QWORD *a1,
        _QWORD *a2)
{
  CRunnableTask::CRunnableTask((__int64)a1);
  *a1 = &off_180479AD0;
  a1[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  a1[2] = &CAppBarTask::`vftable'{for `IQueryContinue'};
  a1[3] = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  a1[4] = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  a1[9] = *a2;
  return a1;
}
