/*
 * XREFs of ?SetHotkey@CFolderShortcut@@UEAAJG@Z
 * Callers:
 *     ?SetHotkey@CFolderShortcut@@W7EAAJG@Z
 * Callees:
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::SetHotkey(CFolderShortcut *this, unsigned __int16 a2)
{
  HRESULT result; // eax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 104LL))(*((_QWORD *)this + 20), a2);
  }
  return result;
}
