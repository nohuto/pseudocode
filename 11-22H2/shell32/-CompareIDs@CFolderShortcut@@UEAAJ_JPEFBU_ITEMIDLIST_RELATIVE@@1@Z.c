/*
 * XREFs of ?CompareIDs@CFolderShortcut@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801CA2C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x1801CA758 (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::CompareIDs(
        struct IUnknown *this,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  __int64 result; // rax

  result = CFolderShortcut::_GetFolder(this, 0);
  if ( (int)result >= 0 )
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64, const struct _ITEMIDLIST_RELATIVE *, const struct _ITEMIDLIST_RELATIVE *))this[20].lpVtbl->QueryInterface
            + 7))(
             this[20].lpVtbl,
             a2,
             a3,
             a4);
  return result;
}
