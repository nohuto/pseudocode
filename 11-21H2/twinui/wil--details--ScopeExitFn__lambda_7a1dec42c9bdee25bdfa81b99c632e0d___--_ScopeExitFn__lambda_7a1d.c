/*
 * XREFs of wil::details::ScopeExitFn__lambda_7a1dec42c9bdee25bdfa81b99c632e0d___::_ScopeExitFn__lambda_7a1dec42c9bdee25bdfa81b99c632e0d___ @ 0x1800B6BF0
 * Callers:
 *     __lambda_449761a5f5e5720e9fe9ff05d8a89831_::operator()_::_1_::dtor$0 @ 0x1800B6FBB (__lambda_449761a5f5e5720e9fe9ff05d8a89831_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802B660C (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_7a1dec42c9bdee25bdfa81b99c632e0d___::_ScopeExitFn__lambda_7a1dec42c9bdee25bdfa81b99c632e0d___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)a1);
  }
}
