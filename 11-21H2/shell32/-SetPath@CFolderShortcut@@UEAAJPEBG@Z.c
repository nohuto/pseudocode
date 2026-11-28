/*
 * XREFs of ?SetPath@CFolderShortcut@@UEAAJPEBG@Z @ 0x180440510
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x1800E3E6C (Pidl_Set.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180440CB0 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetPath(CFolderShortcut *this, const unsigned __int16 *a2)
{
  int Link; // ebx

  Link = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( Link >= 0 && PathIsDirectoryW(a2) )
  {
    Link = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 19) + 160LL))(
             *((_QWORD *)this + 19),
             a2);
    Pidl_Set((volatile __int64 *)this + 15, 0LL);
  }
  return (unsigned int)Link;
}
