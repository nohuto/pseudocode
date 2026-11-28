/*
 * XREFs of ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800BC43C
 * Callers:
 *     ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z @ 0x1800BC400 (--_GCShellFolderSetEnumTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800BC4F0 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x1800BC520 (--$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z.c)
 *     ??$SafeRelease@UIViewFilters@@@@YAXPEAPEAUIViewFilters@@@Z @ 0x1800BC7F0 (--$SafeRelease@UIViewFilters@@@@YAXPEAPEAUIViewFilters@@@Z.c)
 */

void __fastcall CShellFolderSetEnumTask::~CShellFolderSetEnumTask(CShellFolderSetEnumTask *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CShellFolderSetEnumTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  CoTaskMemFree(*((LPVOID *)this + 10));
  CoTaskMemFree(*((LPVOID *)this + 11));
  SafeRelease<IViewFilters>((char *)this + 112);
  SafeRelease<IItemStore>((char *)this + 120);
  SafeRelease<IItemCollection>((char *)this + 128);
  v2 = (struct _DPA *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 17) = 0LL;
  }
  CRunnableTask::~CRunnableTask(this);
}
