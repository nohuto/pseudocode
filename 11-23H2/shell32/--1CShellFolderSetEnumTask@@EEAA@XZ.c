/*
 * XREFs of ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18002ADB4
 * Callers:
 *     ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z @ 0x18006CC00 (--_GCShellFolderSetEnumTask@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z @ 0x18002A054 (--$SafeRelease@UIItemStore@@@@YAXPEAPEAUIItemStore@@@Z.c)
 *     ??$SafeRelease@UIViewFilters@@@@YAXPEAPEAUIViewFilters@@@Z @ 0x18002AD48 (--$SafeRelease@UIViewFilters@@@@YAXPEAPEAUIViewFilters@@@Z.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800E1AFC (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 */

void __fastcall CShellFolderSetEnumTask::~CShellFolderSetEnumTask(CShellFolderSetEnumTask *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CShellFolderSetEnumTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CRunnableTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  CoTaskMemFree(*((LPVOID *)this + 10));
  CoTaskMemFree(*((LPVOID *)this + 11));
  SafeRelease<IViewFilters>((__int64 *)this + 14);
  SafeRelease<IItemStore>((__int64 *)this + 15);
  SafeRelease<IItemCollection>((char *)this + 128);
  v2 = (struct _DPA *)*((_QWORD *)this + 17);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 17) = 0LL;
  }
  CRunnableTask::~CRunnableTask(this);
}
