/*
 * XREFs of ?GetDetailsOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@IPEAU_SHELLDETAILS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::GetDetailsOf(
        struct IUnknown *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _SHELLDETAILS *a4)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetFolder2(this);
  if ( (int)result >= 0 )
  {
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _ITEMID_CHILD *, _QWORD, struct _SHELLDETAILS *))this[21].lpVtbl->QueryInterface
            + 18))(
             this[21].lpVtbl,
             a2,
             a3,
             a4);
  }
  return result;
}
