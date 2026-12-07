/*
 * XREFs of ?destroy@sp_counted_base@detail@boost@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall boost::detail::sp_counted_base::destroy(boost::detail::sp_counted_base *this)
{
  if ( this )
  {
    (**(void (__fastcall ***)(boost::detail::sp_counted_base *, __int64))this)(this, 1LL);
  }
}
