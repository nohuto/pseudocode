/*
 * XREFs of ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z
 */

__int64 __fastcall CListViewHost::HitTestItem(HWND *this, const struct tagPOINT *a2, int a3, struct tagLCITEM *a4)
{
  CListViewHost *v4; // rsi
  unsigned int v6; // ebx
  unsigned int v7; // eax

  *(_QWORD *)a4 = 0LL;
  v4 = (CListViewHost *)(this - 9);
  *((_DWORD *)a4 + 2) = -1;
  v6 = -2147467259;
  v7 = CListViewHost::_HitTestItem(this - 9, a2, a3);
  if ( v7 != -1 )
  {
    return (unsigned int)CListViewHost::_ItemIndexToLCItem(v4, v7, a4);
  }
  return v6;
}
