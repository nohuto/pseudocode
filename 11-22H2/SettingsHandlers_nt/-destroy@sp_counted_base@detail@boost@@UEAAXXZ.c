/*
 * XREFs of ?destroy@sp_counted_base@detail@boost@@UEAAXXZ @ 0x180065E50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall boost::detail::sp_counted_base::destroy(boost::detail::sp_counted_base *this)
{
  if ( this )
    (**(void (__fastcall ***)(boost::detail::sp_counted_base *, __int64))this)(this, 1LL);
}
