/*
 * XREFs of ?GetPath@CFolderShortcut@@UEAAJPEAGHPEAU_WIN32_FIND_DATAW@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLink@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::GetPath(
        CFolderShortcut *this,
        unsigned __int16 *a2,
        unsigned int a3,
        struct _WIN32_FIND_DATAW *a4,
        unsigned int a5)
{
  HRESULT result; // eax

  result = CFolderShortcut::_GetLink((CFolderShortcut *)((char *)this - 24));
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, _QWORD, struct _WIN32_FIND_DATAW *, unsigned int))(**((_QWORD **)this + 19) + 24LL))(
             *((_QWORD *)this + 19),
             a2,
             a3,
             a4,
             a5);
  }
  return result;
}
