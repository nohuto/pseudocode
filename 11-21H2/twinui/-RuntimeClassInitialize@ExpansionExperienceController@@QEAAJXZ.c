/*
 * XREFs of ?RuntimeClassInitialize@ExpansionExperienceController@@QEAAJXZ @ 0x18008983C
 * Callers:
 *     ??$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008978C (--$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18003F03C (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x180087014 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveExpansionExperience@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800898D4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RemoveExpansionExperience@@@details@wil@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall ExpansionExperienceController::RuntimeClassInitialize(ExpansionExperienceController *this)
{
  __int64 v2; // r9
  unsigned int v3; // ebx
  char *v5; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v6[2]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveExpansionExperience>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_RemoveExpansionExperience>::GetImpl'::`2'::impl,
    0LL);
  v6[0] = GUID_db147050_dcbf_4699_abaf_273e512e2a91;
  v6[1] = 0LL;
  LODWORD(v5) = CImmersiveShellComponent::RegisterServiceInformation(
                  (ExpansionExperienceController *)((char *)this + 56),
                  (__int64)v6,
                  1uLL);
  CRVPrivate::_VerifyCriticalResult(
    (CRVPrivate *)&v5,
    L"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
    (const unsigned __int16 *)0x24,
    v2,
    0LL);
  v3 = (unsigned int)v5;
  if ( (int)v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (int)"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
      (const char *)(unsigned int)v5);
  return v3;
}
