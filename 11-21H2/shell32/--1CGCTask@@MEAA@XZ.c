/*
 * XREFs of ??1CGCTask@@MEAA@XZ @ 0x18009960C
 * Callers:
 *     ??_ECGCTask@@MEAAPEAXI@Z @ 0x1800995D0 (--_ECGCTask@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??_GCUADBLog@@MEAAPEAXI@Z @ 0x18056E810 (--_GCUADBLog@@MEAAPEAXI@Z.c)
 */

void __fastcall CGCTask::~CGCTask(CGCTask *this)
{
  volatile signed __int32 *v2; // rcx

  *(_QWORD *)this = &CGCTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 9);
  if ( v2 && _InterlockedExchangeAdd(v2 + 300, 0xFFFFFFFF) == 1 )
    CUADBLog::`scalar deleting destructor'((CUADBLog *)v2, 1u);
  CRunnableTask::~CRunnableTask(this);
}
