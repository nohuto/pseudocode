/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x18040E788
 * Callers:
 *     shell::TaskScheduler::AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___ @ 0x18040E4E0 (shell--TaskScheduler--AddTask__lambda_4ae24233cea6a441cc02de3eff5329e2___.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18000A254 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall shell::TaskScheduler::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___::CSimpleRunnableTask__lambda_4ae24233cea6a441cc02de3eff5329e2___(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rax

  CRunnableTask::CRunnableTask((__int64)a1);
  *a1 = &off_18047F1B0;
  a1[1] = &CAppBarTask::`vftable'{for `IServiceProvider'};
  a1[2] = &CAppBarTask::`vftable'{for `IQueryContinue'};
  a1[3] = &CAppBarTask::`vftable'{for `IObjectWithCancelEvent'};
  a1[4] = &CAppBarTask::`vftable'{for `ITestRunnableTask'};
  a1[9] = *a2;
  v4 = a2[1];
  a1[10] = v4;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 32));
  a1[11] = a2[2];
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(a1 + 11);
  return a1;
}
