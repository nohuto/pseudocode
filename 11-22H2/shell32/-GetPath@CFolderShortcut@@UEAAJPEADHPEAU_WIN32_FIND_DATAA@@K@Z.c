/*
 * XREFs of ?GetPath@CFolderShortcut@@UEAAJPEADHPEAU_WIN32_FIND_DATAA@@K@Z @ 0x1804C5830
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x1804C73F0 (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetPath(
        CFolderShortcut *this,
        char *a2,
        unsigned int a3,
        struct _WIN32_FIND_DATAA *a4,
        unsigned int a5)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, struct _WIN32_FIND_DATAA *, unsigned int))(**((_QWORD **)this + 21) + 24LL))(
             *((_QWORD *)this + 21),
             a2,
             a3,
             a4,
             a5);
  return result;
}
