/*
 * XREFs of ?GetAttributesOf@CFolderShortcut@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1804C49C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetFolder@CFolderShortcut@@AEAAJH@Z @ 0x1801CA758 (-_GetFolder@CFolderShortcut@@AEAAJH@Z.c)
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180282A40 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetAttributesOf(
        struct IUnknown *this,
        unsigned int a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        unsigned int *a4)
{
  __int64 result; // rax

  if ( (unsigned int)IsSelf(a2, a3) )
  {
    *a4 = (unsigned int)IsAppCompatModeEnabled(9LL) != 0 ? 1073807735 : -536805057;
    return 0LL;
  }
  else
  {
    result = CFolderShortcut::_GetFolder(this, 0);
    if ( (int)result >= 0 )
      return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, const struct _ITEMIDLIST_RELATIVE **, unsigned int *))this[20].lpVtbl->QueryInterface
              + 9))(
               this[20].lpVtbl,
               a2,
               a3,
               a4);
  }
  return result;
}
