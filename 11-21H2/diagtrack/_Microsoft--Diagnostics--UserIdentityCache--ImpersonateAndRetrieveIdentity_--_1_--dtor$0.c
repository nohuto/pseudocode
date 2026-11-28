/*
 * XREFs of _Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor$0 @ 0x180313C5E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  std::unique_ptr<ImpersonationScope>::~unique_ptr<ImpersonationScope>((ImpersonationScope **)(a2 + 80));
}
