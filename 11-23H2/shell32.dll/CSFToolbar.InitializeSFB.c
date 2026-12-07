/*
 * XREFs of ?InitializeSFB@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSFToolbar::InitializeSFB(
        CSFToolbar *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  return (*(__int64 (__fastcall **)(char *, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *))(*((_QWORD *)this - 21) + 40LL))(
           (char *)this - 168,
           a2,
           a3);
}
