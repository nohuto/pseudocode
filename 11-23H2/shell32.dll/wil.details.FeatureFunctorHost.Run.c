/*
 * XREFs of ?Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::details::FeatureFunctorHost::Run(
        wil::details::FeatureFunctorHost *this,
        struct wil::details::IFunctor *a2)
{
  return (**(__int64 (__fastcall ***)(struct wil::details::IFunctor *))a2)(a2);
}
