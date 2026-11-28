/*
 * XREFs of ?GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z @ 0x18043E940
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180440CB0 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetIconLocation(
        CFolderShortcut *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int *a4)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, int *))(**((_QWORD **)this + 19) + 128LL))(
             *((_QWORD *)this + 19),
             a2,
             a3,
             a4);
  return result;
}
