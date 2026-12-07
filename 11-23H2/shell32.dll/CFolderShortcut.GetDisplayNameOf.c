/*
 * XREFs of ?GetDisplayNameOf@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::GetDisplayNameOf(
        struct IUnknown *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetFolder(this, 0);
  if ( (int)result >= 0 )
  {
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _ITEMID_CHILD *, _QWORD, struct _STRRET *))this[20].lpVtbl->QueryInterface
            + 11))(
             this[20].lpVtbl,
             a2,
             a3,
             a4);
  }
  return result;
}
