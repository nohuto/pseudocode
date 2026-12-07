/*
 * XREFs of ?GetDefaultColumn@CFolderShortcut@@UEAAJKPEAK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::GetDefaultColumn(
        struct IUnknown *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetFolder2(this);
  if ( (int)result >= 0 )
  {
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, unsigned int *, unsigned int *))this[21].lpVtbl->QueryInterface
            + 15))(
             this[21].lpVtbl,
             a2,
             a3,
             a4);
  }
  return result;
}
