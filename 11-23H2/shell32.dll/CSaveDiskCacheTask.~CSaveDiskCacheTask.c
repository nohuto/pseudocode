/*
 * XREFs of ??1CSaveDiskCacheTask@@EEAA@XZ
 * Callers:
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSaveDiskCacheTask::~CSaveDiskCacheTask(CSaveDiskCacheTask *this)
{
  LPVOID *v2; // rdi

  *(_QWORD *)this = &CSaveDiskCacheTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CRunnableTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (LPVOID *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    CoTaskMemFree(*v2);
    DeleteObject(v2[1]);
    operator delete(v2);
  }
  CRunnableTask::~CRunnableTask(this);
}
