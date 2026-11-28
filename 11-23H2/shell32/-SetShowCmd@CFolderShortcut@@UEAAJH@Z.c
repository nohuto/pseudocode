/*
 * XREFs of ?SetShowCmd@CFolderShortcut@@UEAAJH@Z @ 0x1804C67F0
 * Callers:
 *     ?SetShowCmd@CFolderShortcut@@W7EAAJH@Z @ 0x180178920 (-SetShowCmd@CFolderShortcut@@W7EAAJH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x1804C6D14 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetShowCmd(CFolderShortcut *this, unsigned int a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 120LL))(*((_QWORD *)this + 20), a2);
  return result;
}
