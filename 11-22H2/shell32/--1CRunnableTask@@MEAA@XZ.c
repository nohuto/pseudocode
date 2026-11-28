/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x180080984
 * Callers:
 *     ??1CGetIconTask@@EEAA@XZ @ 0x180022A7C (--1CGetIconTask@@EEAA@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18003E1E4 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??1CFrameTask@@MEAA@XZ @ 0x180040138 (--1CFrameTask@@MEAA@XZ.c)
 *     ??1CSaveDiskCacheTask@@EEAA@XZ @ 0x18007FFA8 (--1CSaveDiskCacheTask@@EEAA@XZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x180080914 (--1CGCTask@@MEAA@XZ.c)
 *     ??1CDeleteDiskCacheTask@@EEAA@XZ @ 0x1801D8F86 (--1CDeleteDiskCacheTask@@EEAA@XZ.c)
 *     ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x1802B7750 (--_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z.c)
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x1802FCAA0 (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x18033AE30 (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??1CExtractThumbnailTask@@EEAA@XZ @ 0x1803DF688 (--1CExtractThumbnailTask@@EEAA@XZ.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x180579F44 (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x18057A004 (--1CEnumThread@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x18057A0BC (--1CFilterTask@@EEAA@XZ.c)
 *     ??1CSortTask@@EEAA@XZ @ 0x18057A150 (--1CSortTask@@EEAA@XZ.c)
 *     ??_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z @ 0x18057A330 (--_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x18061D0C8 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x18061D128 (--1CSnapRTask@@MEAA@XZ.c)
 *     ??1CSearchHistoryStoreEntryTask@@UEAA@XZ @ 0x18063A5B8 (--1CSearchHistoryStoreEntryTask@@UEAA@XZ.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18063C140 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18063CBDC (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x180686F1C (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x1806877F0 (--1CIconTask@@EEAA@XZ.c)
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
