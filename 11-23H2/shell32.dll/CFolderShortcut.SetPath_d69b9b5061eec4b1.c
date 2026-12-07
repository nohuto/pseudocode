/*
 * XREFs of ?SetPath@CFolderShortcut@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Pidl_Set
 */

__int64 __fastcall CFolderShortcut::SetPath(CFolderShortcut *this, const unsigned __int16 *a2)
{
  HRESULT Link; // ebx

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
