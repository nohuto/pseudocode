/*
 * XREFs of ?SetIconLocation@CFolderShortcut@@UEAAJPEBGH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::SetIconLocation(CFolderShortcut *this, const unsigned __int16 *a2, unsigned int a3)
{
  HRESULT result; // eax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD))(**((_QWORD **)this + 19) + 136LL))(
             *((_QWORD *)this + 19),
             a2,
             a3);
  }
  return result;
}
