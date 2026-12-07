/*
 * XREFs of ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z
 * Callees:
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z
 */

void __fastcall CListViewHost::_UpdateAllGroupUI(CListViewHost *this)
{
  int *v1; // rax
  signed int v2; // ebx
  int v4; // esi

  v1 = (int *)*((_QWORD *)this + 22);
  v2 = 0;
  if ( v1 )
  {
    v4 = *v1;
    if ( *v1 > 0 )
    {
      do
      {
        CListViewHost::_UpdateGroupUI((HDSA *)this, v2++, 1);
      }
      while ( v2 < v4 );
    }
  }
}
