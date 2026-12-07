/*
 * XREFs of ?GetPath@CFolderShortcut@@UEAAJPEADHPEAU_WIN32_FIND_DATAA@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::GetPath(
        void **this,
        char *a2,
        unsigned int a3,
        struct _WIN32_FIND_DATAA *a4,
        unsigned int a5)
{
  HRESULT result; // eax

  result = CFolderShortcut::_GetLinkA(this - 2);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(void *, char *, _QWORD, struct _WIN32_FIND_DATAA *, unsigned int))(*(_QWORD *)this[21] + 24LL))(
             this[21],
             a2,
             a3,
             a4,
             a5);
  }
  return result;
}
