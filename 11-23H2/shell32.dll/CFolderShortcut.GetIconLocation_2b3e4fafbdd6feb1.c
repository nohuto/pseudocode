/*
 * XREFs of ?GetIconLocation@CFolderShortcut@@UEAAJPEAGHPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::GetIconLocation(
        CFolderShortcut *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int *a4)
{
  HRESULT result; // eax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, int *))(**((_QWORD **)this + 19) + 128LL))(
             *((_QWORD *)this + 19),
             a2,
             a3,
             a4);
  }
  return result;
}
