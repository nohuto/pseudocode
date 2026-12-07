/*
 * XREFs of ?GetIconLocation@CFolderShortcut@@UEAAJPEADHPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLinkA@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall CFolderShortcut::GetIconLocation(void **this, char *a2, unsigned int a3, int *a4)
{
  HRESULT result; // eax

  result = CFolderShortcut::_GetLinkA(this - 2);
  if ( result >= 0 )
  {
    return (*(__int64 (__fastcall **)(void *, char *, _QWORD, int *))(*(_QWORD *)this[21] + 128LL))(
             this[21],
             a2,
             a3,
             a4);
  }
  return result;
}
