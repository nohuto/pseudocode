/*
 * XREFs of ?GetWorkingDirectory@CFolderShortcut@@UEAAJPEADH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::GetWorkingDirectory(void **this, char *a2, unsigned int a3)
{
  HRESULT result; // eax

  result = CFolderShortcut::_GetLinkA(this - 2);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(void *, char *, _QWORD))(*(_QWORD *)this[21] + 64LL))(this[21], a2, a3);
  }
  return result;
}
