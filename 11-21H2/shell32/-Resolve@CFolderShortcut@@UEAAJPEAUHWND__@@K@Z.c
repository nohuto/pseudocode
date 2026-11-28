/*
 * XREFs of ?Resolve@CFolderShortcut@@UEAAJPEAUHWND__@@K@Z @ 0x18043FB30
 * Callers:
 *     ?Resolve@CFolderShortcut@@W7EAAJPEAUHWND__@@K@Z @ 0x180143000 (-Resolve@CFolderShortcut@@W7EAAJPEAUHWND__@@K@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x180440CB0 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::Resolve(CFolderShortcut *this, HWND a2, unsigned int a3)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**((_QWORD **)this + 20) + 152LL))(
             *((_QWORD *)this + 20),
             a2,
             a3 | *((_DWORD *)this + 54));
  return result;
}
