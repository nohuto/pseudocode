/*
 * XREFs of ?ResetItemUpdateFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetItemIDListAndFlags@CItemStore@@UEAAJPEBUtagITEMKEY@@PEAUIChildId@@W4ITEM_FLAGS@@2@Z
 */

__int64 __fastcall CItemStore::ResetItemUpdateFlags(__int64 a1, int *a2, int a3)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( (a3 & 0xFFFEFFFF) == 0 )
  {
    return CItemStore::SetItemIDListAndFlags(a1, a2, 0LL, a3, 0);
  }
  return result;
}
