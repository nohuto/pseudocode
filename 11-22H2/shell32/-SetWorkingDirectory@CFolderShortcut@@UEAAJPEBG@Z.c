/*
 * XREFs of ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z @ 0x1804C6F30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ @ 0x1804C73A4 (-_GetLink@CFolderShortcut@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderShortcut::SetWorkingDirectory(CFolderShortcut *this, const unsigned __int16 *a2)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 19) + 72LL))(
             *((_QWORD *)this + 19),
             a2);
  return result;
}
