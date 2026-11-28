/*
 * XREFs of ?OnChange@CSFToolbar@@UEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180664E80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSFToolbar::OnChange(
        CSFToolbar *this,
        unsigned int a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4)
{
  return (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*((_QWORD *)this + 22) + 24LL))(
           (char *)this + 176,
           *((_QWORD *)this + 25),
           a2,
           a3,
           a4,
           0LL);
}
