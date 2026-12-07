/*
 * XREFs of ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::SetWorkingDirectory(CFolderShortcut *this, const unsigned __int16 *a2)
{
  HRESULT result; // eax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 19) + 72LL))(
             *((_QWORD *)this + 19),
             a2);
  }
  return result;
}
