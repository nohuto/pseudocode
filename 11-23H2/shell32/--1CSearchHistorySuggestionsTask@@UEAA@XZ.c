/*
 * XREFs of ??1CSearchHistorySuggestionsTask@@UEAA@XZ @ 0x180638F7C
 * Callers:
 *     ??_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z @ 0x180639020 (--_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSearchHistorySuggestionsTask::~CSearchHistorySuggestionsTask(LPVOID *this)
{
  CoTaskMemFree(this[19]);
  CoTaskMemFree(this[18]);
  CoTaskMemFree(this[17]);
  CResultsTaskBase::~CResultsTaskBase((CResultsTaskBase *)this);
}
