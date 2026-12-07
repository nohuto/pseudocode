/*
 * XREFs of ?EnumSearches@CFolderShortcut@@UEAAJPEAPEAUIEnumExtraSearch@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFolder2@CFolderShortcut@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::EnumSearches(struct IUnknown *this, struct IEnumExtraSearch **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = CFolderShortcut::_GetFolder2(this);
  if ( (int)result >= 0 )
  {
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, struct IEnumExtraSearch **))this[21].lpVtbl->QueryInterface
            + 14))(
             this[21].lpVtbl,
             a2);
  }
  return result;
}
