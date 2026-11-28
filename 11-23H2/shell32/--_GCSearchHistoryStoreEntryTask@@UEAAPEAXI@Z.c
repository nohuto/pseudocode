/*
 * XREFs of ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z @ 0x180639BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CSearchHistoryStoreEntryTask@@UEAA@XZ @ 0x180639B68 (--1CSearchHistoryStoreEntryTask@@UEAA@XZ.c)
 */

LPVOID *__fastcall CSearchHistoryStoreEntryTask::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CSearchHistoryStoreEntryTask::~CSearchHistoryStoreEntryTask(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
