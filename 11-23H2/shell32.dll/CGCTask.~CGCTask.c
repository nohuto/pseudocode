/*
 * XREFs of ??1CGCTask@@MEAA@XZ
 * Callers:
 *     ??_ECGCTask@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ
 *     ??_GCUADBLog@@MEAAPEAXI@Z
 */

void __fastcall CGCTask::~CGCTask(CGCTask *this)
{
  volatile signed __int32 *v2; // rcx

  *(_QWORD *)this = &CGCTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CRunnableTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 9);
  if ( v2 && _InterlockedExchangeAdd(v2 + 300, 0xFFFFFFFF) == 1 )
  {
    CUADBLog::`scalar deleting destructor'((CUADBLog *)v2, 1);
  }
  CRunnableTask::~CRunnableTask(this);
}
