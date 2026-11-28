/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x180084900
 * Callers:
 *     ??1CGetIconTask@@EEAA@XZ @ 0x18002654C (--1CGetIconTask@@EEAA@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18002ADB4 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??1CFrameTask@@MEAA@XZ @ 0x180053278 (--1CFrameTask@@MEAA@XZ.c)
 *     ??1CSaveDiskCacheTask@@EEAA@XZ @ 0x180083FCC (--1CSaveDiskCacheTask@@EEAA@XZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x180084890 (--1CGCTask@@MEAA@XZ.c)
 *     ??1CDeleteDiskCacheTask@@EEAA@XZ @ 0x1801D93F6 (--1CDeleteDiskCacheTask@@EEAA@XZ.c)
 *     ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x1802B75B0 (--_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z.c)
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x1802FC2B0 (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x18033A640 (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??1CExtractThumbnailTask@@EEAA@XZ @ 0x1803DEE68 (--1CExtractThumbnailTask@@EEAA@XZ.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x180579664 (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x180579724 (--1CEnumThread@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x1805797DC (--1CFilterTask@@EEAA@XZ.c)
 *     ??1CSortTask@@EEAA@XZ @ 0x180579870 (--1CSortTask@@EEAA@XZ.c)
 *     ??_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z @ 0x180579A50 (--_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x18061C678 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x18061C6D8 (--1CSnapRTask@@MEAA@XZ.c)
 *     ??1CSearchHistoryStoreEntryTask@@UEAA@XZ @ 0x180639B68 (--1CSearchHistoryStoreEntryTask@@UEAA@XZ.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18063B6F0 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18063C18C (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x1806864DC (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x180686DB0 (--1CIconTask@@EEAA@XZ.c)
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
