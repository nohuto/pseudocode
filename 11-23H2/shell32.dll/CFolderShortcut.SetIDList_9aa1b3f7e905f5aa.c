/*
 * XREFs of ?SetIDList@CFolderShortcut@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?SetIDList@CFolderShortcut@@W7EAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Pidl_Set
 */

__int64 __fastcall CFolderShortcut::SetIDList(CFolderShortcut *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  HRESULT Link; // ebx

  Link = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( Link >= 0 )
  {
    Link = (*(__int64 (__fastcall **)(_QWORD, const struct _ITEMIDLIST_ABSOLUTE *))(**((_QWORD **)this + 20) + 40LL))(
             *((_QWORD *)this + 20),
             a2);
    Pidl_Set((volatile __int64 *)this + 16, 0LL);
  }
  return (unsigned int)Link;
}
