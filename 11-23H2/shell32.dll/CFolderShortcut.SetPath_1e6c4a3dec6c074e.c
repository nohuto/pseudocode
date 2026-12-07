/*
 * XREFs of ?SetPath@CFolderShortcut@@UEAAJPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Pidl_Set
 */

__int64 __fastcall CFolderShortcut::SetPath(CFolderShortcut *this, const char *a2)
{
  HRESULT LinkA; // ebx

  LinkA = CFolderShortcut::_GetLinkA((void **)this - 2);
  if ( LinkA >= 0 && PathIsDirectoryA(a2) )
  {
    LinkA = (*(__int64 (__fastcall **)(_QWORD, const char *))(**((_QWORD **)this + 21) + 160LL))(
              *((_QWORD *)this + 21),
              a2);
    Pidl_Set((volatile __int64 *)this + 16, 0LL);
  }
  return (unsigned int)LinkA;
}
