/*
 * XREFs of ??_GCSearchHistorySuggestionsTask@@UEAAPEAXI@Z @ 0x180639020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CSearchHistorySuggestionsTask@@UEAA@XZ @ 0x180638F7C (--1CSearchHistorySuggestionsTask@@UEAA@XZ.c)
 */

LPVOID *__fastcall CSearchHistorySuggestionsTask::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CSearchHistorySuggestionsTask::~CSearchHistorySuggestionsTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
