/*
 * XREFs of ?GetShowCmd@CFolderShortcut@@UEAAJPEAH@Z
 * Callers:
 *     ?GetShowCmd@CFolderShortcut@@W7EAAJPEAH@Z
 * Callees:
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::GetShowCmd(CFolderShortcut *this, int *a2)
{
  HRESULT result; // eax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 16));
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 20) + 112LL))(*((_QWORD *)this + 20), a2);
  }
  return result;
}
