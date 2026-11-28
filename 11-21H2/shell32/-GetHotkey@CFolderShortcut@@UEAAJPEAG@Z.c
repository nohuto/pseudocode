/*
 * XREFs of ?GetHotkey@CFolderShortcut@@UEAAJPEAG@Z @ 0x18043E740
 * Callers:
 *     ?GetHotkey@CFolderShortcut@@W7EAAJPEAG@Z @ 0x180142BA0 (-GetHotkey@CFolderShortcut@@W7EAAJPEAG@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180440CB0 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::GetHotkey(CFolderShortcut *this, unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 20) + 96LL))(
             *((_QWORD *)this + 20),
             a2);
  return result;
}
