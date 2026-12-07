/*
 * XREFs of ??1CExtractThumbnailTask@@EEAA@XZ
 * Callers:
 *     ??_GCExtractThumbnailTask@@EEAAPEAXI@Z
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ
 */

void __fastcall CExtractThumbnailTask::~CExtractThumbnailTask(CExtractThumbnailTask *this)
{
  *(_QWORD *)this = &CExtractThumbnailTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  CoTaskMemFree(*((LPVOID *)this + 9));
  CRunnableTask::~CRunnableTask(this);
}
