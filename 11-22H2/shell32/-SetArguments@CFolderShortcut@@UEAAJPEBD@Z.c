/*
 * XREFs of ?SetArguments@CFolderShortcut@@UEAAJPEBD@Z @ 0x1804C6880
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ @ 0x1804C73F0 (-_GetLinkA@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetArguments(CFolderShortcut *this, const char *a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLinkA((CFolderShortcut *)((char *)this - 16));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const char *))(**((_QWORD **)this + 21) + 88LL))(
             *((_QWORD *)this + 21),
             a2);
  return result;
}
