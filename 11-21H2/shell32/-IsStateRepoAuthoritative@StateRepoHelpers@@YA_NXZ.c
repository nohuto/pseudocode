/*
 * XREFs of ?IsStateRepoAuthoritative@StateRepoHelpers@@YA_NXZ @ 0x180012C18
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800129EC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180211C24 (-CreateAssocArrayForHostResolved@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180270C70 (-_InitSource@CAssocExtensionElement@@MEAAJXZ.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1802711E0 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ShellExecute_StateRepositoryIsAuthoritative@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180012C38 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_ShellExecute_StateRepositoryIsAuthoritati.c)
 */

bool __fastcall StateRepoHelpers::IsStateRepoAuthoritative(StateRepoHelpers *this)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ShellExecute_StateRepositoryIsAuthoritative>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_ShellExecute_StateRepositoryIsAuthoritative>::GetImpl'::`2'::impl,
    0LL);
  return 0;
}
