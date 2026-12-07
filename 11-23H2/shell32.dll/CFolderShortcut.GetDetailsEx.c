/*
 * XREFs of ?GetDetailsEx@CFolderShortcut@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::GetDetailsEx(
        struct IUnknown *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetFolder2(this);
  if ( (int)result >= 0 )
  {
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))this[21].lpVtbl->QueryInterface
            + 17))(
             this[21].lpVtbl,
             a2,
             a3,
             a4);
  }
  return result;
}
