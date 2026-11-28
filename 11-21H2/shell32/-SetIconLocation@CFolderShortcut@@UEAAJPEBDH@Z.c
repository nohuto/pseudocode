/*
 * XREFs of ?SetIconLocation@CFolderShortcut@@UEAAJPEBDH@Z @ 0x1804402D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x180440CFC (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetIconLocation(CFolderShortcut *this, const char *a2, unsigned int a3)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const char *, _QWORD))(**((_QWORD **)this + 21) + 136LL))(
             *((_QWORD *)this + 21),
             a2,
             a3);
  return result;
}
