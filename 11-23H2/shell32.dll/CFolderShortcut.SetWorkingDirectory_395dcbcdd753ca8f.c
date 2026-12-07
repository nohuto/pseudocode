/*
 * XREFs of ?SetWorkingDirectory@CFolderShortcut@@UEAAJPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::SetWorkingDirectory(void **this, const char *a2)
{
  HRESULT result; // eax

  result = CFolderShortcut::_GetLinkA(this - 2);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(void *, const char *))(*(_QWORD *)this[21] + 72LL))(this[21], a2);
  }
  return result;
}
