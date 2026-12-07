/*
 * XREFs of ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z
 * Callers:
 *     ?GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z
 *     ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z
 *     ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 */

__int64 __fastcall CListViewHost::_ItemIndexToLCItem(CListViewHost *this, unsigned int a2, struct tagLCITEM *a3)
{
  __int64 result; // rax

  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = -1;
  result = CListViewHost::_GetItem(this, a2, (struct IItem **)a3);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)a3 + 2) = a2;
  }
  return result;
}
