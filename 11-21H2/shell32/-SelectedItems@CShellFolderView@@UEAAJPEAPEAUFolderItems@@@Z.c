/*
 * XREFs of ?SelectedItems@CShellFolderView@@UEAAJPEAPEAUFolderItems@@@Z @ 0x1805ADB20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x1801022D0 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ?MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z @ 0x1805B4FD0 (-MakeSafeForScripting@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z @ 0x1805B5224 (-CFolderItems_Create@@YAJPEAVCFolder@@HPEAPEAUFolderItems@@@Z.c)
 */

__int64 __fastcall CShellFolderView::SelectedItems(CShellFolderView *this, struct FolderItems **a2)
{
  int Folder; // edi

  if ( !a2 )
    return 2147942487LL;
  *a2 = 0LL;
  if ( *((_DWORD *)this + 8) )
    return 2147942405LL;
  Folder = CShellFolderView::_GetFolder(this);
  if ( Folder >= 0 )
  {
    Folder = CFolderItems_Create(*((struct CFolder **)this + 14), 1, a2);
    if ( Folder >= 0 )
    {
      IUnknown_SetSite((IUnknown *)*a2, *((IUnknown **)this + 6));
      if ( *((_DWORD *)this + 8) )
        return (unsigned int)MakeSafeForScripting((struct IUnknown **)a2);
    }
  }
  return (unsigned int)Folder;
}
