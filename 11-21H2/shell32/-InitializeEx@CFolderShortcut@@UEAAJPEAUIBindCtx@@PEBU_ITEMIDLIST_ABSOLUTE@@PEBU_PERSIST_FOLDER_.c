/*
 * XREFs of ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x18043F340
 * Callers:
 *     <none>
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180029C00 (SHGetPathFromIDListEx.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x180440A80 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 *     ?_LoadShortcut@CFolderShortcut@@AEAAJXZ @ 0x18044110C (-_LoadShortcut@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::InitializeEx(
        CFolderShortcut *this,
        struct IBindCtx *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _PERSIST_FOLDER_TARGET_INFO *a4)
{
  int Shortcut; // ebx

  Shortcut = -2147024809;
  if ( a2 && SHSkipJunction(a2, &CLSID_FolderShortcut) )
    return (unsigned int)Shortcut;
  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 8));
  if ( a3 )
    Shortcut = SHILClone(a3, (struct _ITEMIDLIST_RELATIVE **)this + 16);
  if ( a4 && a4->pidlTargetFolder )
  {
    if ( Shortcut < 0 )
      return (unsigned int)Shortcut;
    Shortcut = SHILClone(
                 (const struct _ITEMIDLIST_RELATIVE *)a4->pidlTargetFolder,
                 (struct _ITEMIDLIST_RELATIVE **)this + 18);
    if ( Shortcut < 0 )
      return (unsigned int)Shortcut;
    if ( *((_WORD *)this + 114) )
      goto LABEL_12;
    if ( !SHGetPathFromIDListEx(a4->pidlTargetFolder, (PWSTR)this + 114, 0x104u, 2) )
    {
      Shortcut = -2147467259;
LABEL_12:
      if ( Shortcut < 0 )
        return (unsigned int)Shortcut;
    }
  }
  else
  {
    if ( Shortcut < 0 )
      return (unsigned int)Shortcut;
    if ( !*((_WORD *)this + 114) && !SHGetPathFromIDListEx(*((LPCITEMIDLIST *)this + 16), (PWSTR)this + 114, 0x104u, 2) )
      return (unsigned int)-2147467259;
  }
  Shortcut = CFolderShortcut::_LoadShortcut((CFolderShortcut *)((char *)this - 8));
  if ( Shortcut >= 0 )
    return 0;
  return (unsigned int)Shortcut;
}
