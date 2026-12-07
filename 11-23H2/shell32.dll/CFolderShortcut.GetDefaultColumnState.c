/*
 * XREFs of ?GetDefaultColumnState@CFolderShortcut@@UEAAJIPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::GetDefaultColumnState(struct IUnknown *this, unsigned int a2, unsigned int *a3)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetFolder2(this);
  if ( (int)result >= 0 )
  {
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, unsigned int *))this[21].lpVtbl->QueryInterface
            + 16))(
             this[21].lpVtbl,
             a2,
             a3);
  }
  return result;
}
