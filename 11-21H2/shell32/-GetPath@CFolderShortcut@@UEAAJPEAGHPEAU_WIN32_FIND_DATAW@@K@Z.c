/*
 * XREFs of ?GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z @ 0x18043EDC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180440CB0 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetPath(
        CFolderShortcut *this,
        unsigned __int16 *a2,
        unsigned int a3,
        struct _WIN32_FIND_DATAW *a4,
        unsigned int a5)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, struct _WIN32_FIND_DATAW *, unsigned int))(**((_QWORD **)this + 19) + 24LL))(
             *((_QWORD *)this + 19),
             a2,
             a3,
             a4,
             a5);
  return result;
}
