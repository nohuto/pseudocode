/*
 * XREFs of ?SetRelativePath@CFolderShortcut@@UEAAJPEBDK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::SetRelativePath(void **this, const char *a2, unsigned int a3)
{
  HRESULT result; // eax

  result = CFolderShortcut::_GetLinkA(this - 2);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(void *, const char *, _QWORD))(*(_QWORD *)this[21] + 144LL))(this[21], a2, a3);
  }
  return result;
}
