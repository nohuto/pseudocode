/*
 * XREFs of ??_GCTypeAheadSearchHistoryProvider@@UEAAPEAXI@Z @ 0x180634810
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CTypeAheadSearchHistoryProvider@@UEAA@XZ @ 0x1806347B8 (--1CTypeAheadSearchHistoryProvider@@UEAA@XZ.c)
 */

LPVOID *__fastcall CTypeAheadSearchHistoryProvider::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CTypeAheadSearchHistoryProvider::~CTypeAheadSearchHistoryProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
