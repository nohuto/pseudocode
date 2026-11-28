/*
 * XREFs of ?GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z @ 0x1804C53B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x1804C73F0 (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetIconLocation(CFolderShortcut *this, char *a2, unsigned int a3, int *a4)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD, int *))(**((_QWORD **)this + 21) + 128LL))(
             *((_QWORD *)this + 21),
             a2,
             a3,
             a4);
  return result;
}
