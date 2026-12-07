/*
 * XREFs of ??_GCTypeAheadSearchHistoryProvider@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTypeAheadSearchHistoryProvider@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CTypeAheadSearchHistoryProvider::`scalar deleting destructor'(LPVOID *this, char a2)
{
  CTypeAheadSearchHistoryProvider::~CTypeAheadSearchHistoryProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
