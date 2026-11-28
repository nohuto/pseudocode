/*
 * XREFs of ??1CSaveDiskCacheTask@@EEAA@XZ @ 0x180083FCC
 * Callers:
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x180083F90 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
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
    operator delete(v2, 0x30uLL);
  }
  CRunnableTask::~CRunnableTask(this);
}
