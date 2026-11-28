/*
 * XREFs of ?GetType@CRichTypeAheadResult@@UEAAJPEAW4SEARCH_TYPEAHEAD_ITEM_TYPE@@@Z @ 0x1800ED160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRichTypeAheadResult::GetType(CRichTypeAheadResult *this, enum SEARCH_TYPEAHEAD_ITEM_TYPE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 3);
  return 0LL;
}
