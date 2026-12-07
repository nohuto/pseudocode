/*
 * XREFs of ?CollapseAllGroups@CListViewHost@@UEAAJXZ
 * Callers:
 *     ?InvokeSelectionContextMenu@CListViewHost@@UEAAJH@Z
 * Callees:
 *     ?_ExpandOrCollapseGroup@CListViewHost@@AEAAXHH@Z
 *     IListView_GetGroupCount
 */

__int64 __fastcall CListViewHost::CollapseAllGroups(CListViewHost *this)
{
  signed int v2; // edi
  int GroupCount; // esi

  if ( (*((_DWORD *)this + 200) & 0x200) != 0 )
  {
    v2 = 0;
    GroupCount = IListView_GetGroupCount(*((_QWORD *)this + 103));
    if ( GroupCount > 0 )
    {
      do
      {
        CListViewHost::_ExpandOrCollapseGroup((CListViewHost *)((char *)this - 72), v2++, 0);
      }
      while ( v2 < GroupCount );
    }
  }
  return 0LL;
}
