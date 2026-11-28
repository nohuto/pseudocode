/*
 * XREFs of ?get_ParentFolder@CFolder@@UEAAJPEAPEAUFolder@@@Z @ 0x180662000
 * Callers:
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x1801DE660 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18065DED0 (-Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::get_ParentFolder(CFolder *this, struct Folder **a2)
{
  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 6) )
    return 2147942405LL;
  else
    return CFolder::_ParentFolder(this, a2);
}
