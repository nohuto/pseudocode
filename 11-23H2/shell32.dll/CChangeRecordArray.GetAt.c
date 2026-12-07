/*
 * XREFs of ?GetAt@CChangeRecordArray@@UEAAJHPEAUtagITEM_CHANGE_RECORD@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItem
 */

__int64 __fastcall CChangeRecordArray::GetAt(HDSA *this, int a2, struct tagITEM_CHANGE_RECORD *a3)
{
  return !DSA_GetItem(this[3], a2, a3) ? 0x80004005 : 0;
}
