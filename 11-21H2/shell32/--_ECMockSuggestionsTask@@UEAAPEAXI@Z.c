/*
 * XREFs of ??_ECMockSuggestionsTask@@UEAAPEAXI@Z @ 0x18058D520
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18058D420 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 */

CMockSuggestionsTask *__fastcall CMockSuggestionsTask::`vector deleting destructor'(
        CMockSuggestionsTask *this,
        char a2)
{
  CMockSuggestionsTask::~CMockSuggestionsTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
