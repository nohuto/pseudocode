/*
 * XREFs of ?GetHotkey@CFolderShortcut@@UEAAJPEAG@Z
 * Callers:
 *     ?GetHotkey@CFolderShortcut@@W7EAAJPEAG@Z
 * Callees:
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::GetHotkey(CFolderShortcut *this, unsigned __int16 *a2)
{
  HRESULT result; // eax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 20) + 96LL))(
             *((_QWORD *)this + 20),
             a2);
  }
  return result;
}
