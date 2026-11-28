/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x18009967C
 * Callers:
 *     ??1CFrameTask@@MEAA@XZ @ 0x18005DC38 (--1CFrameTask@@MEAA@XZ.c)
 *     ??1CSaveDiskCacheTask@@EEAA@XZ @ 0x18006F17C (--1CSaveDiskCacheTask@@EEAA@XZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x18009960C (--1CGCTask@@MEAA@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800BC43C (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??1CGetIconTask@@EEAA@XZ @ 0x1800D051C (--1CGetIconTask@@EEAA@XZ.c)
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x1800E5C7C (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x1802743A0 (--_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z.c)
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x1802A6D60 (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??1CExtractThumbnailTask@@EEAA@XZ @ 0x180358208 (--1CExtractThumbnailTask@@EEAA@XZ.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x1804E06D4 (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x1804E0794 (--1CEnumThread@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x1804E0848 (--1CFilterTask@@EEAA@XZ.c)
 *     ??1CSortTask@@EEAA@XZ @ 0x1804E08DC (--1CSortTask@@EEAA@XZ.c)
 *     ??_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z @ 0x1804E0AB0 (--_GCRunnableTaskWithActivatableKeyboard@@UEAAPEAXI@Z.c)
 *     ??1CFolderThumbnail@@UEAA@XZ @ 0x18050CCFC (--1CFolderThumbnail@@UEAA@XZ.c)
 *     ??1CDeleteDiskCacheTask@@EEAA@XZ @ 0x18055E728 (--1CDeleteDiskCacheTask@@EEAA@XZ.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x18056E620 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x18056E680 (--1CSnapRTask@@MEAA@XZ.c)
 *     ??1CSearchHistoryStoreEntryTask@@UEAA@XZ @ 0x18058B89C (--1CSearchHistoryStoreEntryTask@@UEAA@XZ.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18058D420 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18058DEBC (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x1805D97FC (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x1805DA0B0 (--1CIconTask@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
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
