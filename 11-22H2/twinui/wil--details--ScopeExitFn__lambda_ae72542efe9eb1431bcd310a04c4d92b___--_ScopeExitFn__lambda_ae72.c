/*
 * XREFs of wil::details::ScopeExitFn__lambda_ae72542efe9eb1431bcd310a04c4d92b___::_ScopeExitFn__lambda_ae72542efe9eb1431bcd310a04c4d92b___ @ 0x1800C0160
 * Callers:
 *     __lambda_c7420165d44daad070912691c1ea598e_::operator()_::_1_::dtor$0 @ 0x1800C072F (__lambda_c7420165d44daad070912691c1ea598e_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?DismissExperience@ModalExperienceDialog@@AEAAXXZ @ 0x1802CFB3C (-DismissExperience@ModalExperienceDialog@@AEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_ae72542efe9eb1431bcd310a04c4d92b___::_ScopeExitFn__lambda_ae72542efe9eb1431bcd310a04c4d92b___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    ModalExperienceDialog::DismissExperience(*(ModalExperienceDialog **)a1);
  }
}
