/*
 * XREFs of ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x1801D2136
 * Callers:
 *     ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z @ 0x1801D1AB0 (-HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z.c)
 *     ?GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z @ 0x18055FBD0 (-GetInsertMark@CListViewHost@@UEAAJPEAUtagLCITEM@@@Z.c)
 *     ?OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z @ 0x180561160 (-OnInvokeVerb@CListViewHost@@UEAAJHPEBG@Z.c)
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800A6390 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::_ItemIndexToLCItem(CListViewHost *this, unsigned int a2, struct tagLCITEM *a3)
{
  __int64 result; // rax

  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = -1;
  result = CListViewHost::_GetItem(this, a2, (struct IItem **)a3);
  if ( (int)result >= 0 )
    *((_DWORD *)a3 + 2) = a2;
  return result;
}
