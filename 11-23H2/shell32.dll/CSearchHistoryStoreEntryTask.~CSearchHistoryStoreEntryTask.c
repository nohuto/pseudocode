/*
 * XREFs of ??1CSearchHistoryStoreEntryTask@@UEAA@XZ
 * Callers:
 *     ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z
 * Callees:
 *     ??1CRunnableTask@@MEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSearchHistoryStoreEntryTask::~CSearchHistoryStoreEntryTask(LPVOID *this)
{
  CoTaskMemFree(this[13]);
  CoTaskMemFree(this[12]);
  CoTaskMemFree(this[11]);
  CoTaskMemFree(this[10]);
  CoTaskMemFree(this[9]);
  CRunnableTask::~CRunnableTask((CRunnableTask *)this);
}
