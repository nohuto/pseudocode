/*
 * XREFs of ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1801C3CE4
 * Callers:
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180453BF0 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x180458B2C (-_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x18000FA50 (SHGetPathFromIDListEx.c)
 */

WCHAR *__fastcall CMergedFldrNamespace::GetDropFolder(LPCITEMIDLIST *this)
{
  WCHAR *v1; // rbx

  v1 = (WCHAR *)this + 282;
  if ( !*((_WORD *)this + 282) )
    SHGetPathFromIDListEx(this[3], v1, 0x104u, 2);
  return v1;
}
