/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ
 * Callers:
 *     ??1CDeleteDiskCacheTask@@EEAA@XZ
 *     ??1CEnumTask@@EEAA@XZ
 *     ??1CEnumThread@@EEAA@XZ
 *     ??1CExtractThumbnailTask@@EEAA@XZ
 *     ??1CFilterTask@@EEAA@XZ
 *     ??1CFrameTask@@MEAA@XZ
 *     ??1CGCTask@@MEAA@XZ
 *     ??1CGetIconTask@@EEAA@XZ
 *     ??1CIconTask@@EEAA@XZ
 *     ??1CMNEnumTask@@EEAA@XZ
 *     ??1CMockSuggestionsTask@@UEAA@XZ
 *     ??1CRebuildSessionTask@@MEAA@XZ
 *     ??1CResultsTaskBase@@MEAA@XZ
 *     ??1CSaveDiskCacheTask@@EEAA@XZ
 *     ??1CSearchHistoryStoreEntryTask@@UEAA@XZ
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ
 *     ??1CSnapRTask@@MEAA@XZ
 *     ??1CSortTask@@EEAA@XZ
 *     ??1CTaskEnumHKCR@@EEAA@XZ
 *     ??1CVerbStateTask@@EEAA@XZ
 *     ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z
 *     ??_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CRunnableTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 7));
  }
}
