/*
 * XREFs of ?_UpdateAllGroupUI@CListViewHost@@AEAAXH@Z @ 0x180566C64
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800B8448 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ?_UpdateGroupUI@CListViewHost@@AEAAXHH@Z @ 0x180566E44 (-_UpdateGroupUI@CListViewHost@@AEAAXHH@Z.c)
 */

void __fastcall CListViewHost::_UpdateAllGroupUI(CListViewHost *this)
{
  int *v1; // rax
  int v2; // ebx
  int v4; // esi

  v1 = (int *)*((_QWORD *)this + 22);
  v2 = 0;
  if ( v1 )
  {
    v4 = *v1;
    if ( *v1 > 0 )
    {
      do
        CListViewHost::_UpdateGroupUI(this, v2++, 1);
      while ( v2 < v4 );
    }
  }
}
