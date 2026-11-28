/*
 * XREFs of ?_Destroy@_RefCounterBase@details@pplx@@MEAAXXZ @ 0x18023BFE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall pplx::details::_RefCounterBase::_Destroy(pplx::details::_RefCounterBase *this)
{
  if ( this )
    (**(void (__fastcall ***)(pplx::details::_RefCounterBase *, __int64))this)(this, 1LL);
}
