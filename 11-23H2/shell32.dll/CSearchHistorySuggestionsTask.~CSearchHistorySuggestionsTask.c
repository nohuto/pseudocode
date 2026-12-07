/*
 * XREFs of ??1CSearchHistorySuggestionsTask@@UEAA@XZ
 * Callers:
 *     ??_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z
 * Callees:
 *     ??1CResultsTaskBase@@MEAA@XZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSearchHistorySuggestionsTask::~CSearchHistorySuggestionsTask(LPVOID *this)
{
  CoTaskMemFree(this[19]);
  CoTaskMemFree(this[18]);
  CoTaskMemFree(this[17]);
  CResultsTaskBase::~CResultsTaskBase((CResultsTaskBase *)this);
}
