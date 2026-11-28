/*
 * XREFs of ?SetPath@CFolderShortcut@@UEAAJPEBD@Z @ 0x180440480
 * Callers:
 *     <none>
 * Callees:
 *     Pidl_Set @ 0x1800E3E6C (Pidl_Set.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x180440CFC (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetPath(CFolderShortcut *this, const char *a2)
{
  int LinkA; // ebx

  LinkA = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( LinkA >= 0 && PathIsDirectoryA(a2) )
  {
    LinkA = (*(__int64 (__fastcall **)(_QWORD, const char *))(**((_QWORD **)this + 21) + 160LL))(
              *((_QWORD *)this + 21),
              a2);
    Pidl_Set((volatile __int64 *)this + 16, 0LL);
  }
  return (unsigned int)LinkA;
}
