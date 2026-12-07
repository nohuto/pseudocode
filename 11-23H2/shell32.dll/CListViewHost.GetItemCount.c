/*
 * XREFs of ?GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemCount@CListViewHost@@AEAAHW4tagLC_ITEM_SET_TYPE@@@Z
 */

__int64 __fastcall CListViewHost::GetItemCount(__int64 a1, int a2, _DWORD *a3)
{
  *a3 = CListViewHost::_GetItemCount(a1 - 72, a2);
  return 0LL;
}
