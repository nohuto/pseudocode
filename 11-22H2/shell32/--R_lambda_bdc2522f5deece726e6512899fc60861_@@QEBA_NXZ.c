/*
 * XREFs of ??R_lambda_bdc2522f5deece726e6512899fc60861_@@QEBA_NXZ @ 0x180117508
 * Callers:
 *     ?SetAppAsDefault@?QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEAAJPEBG0W4ASSOCIATIONTYPE@@@Z @ 0x18034C2F0 (-SetAppAsDefault@-QIApplicationAssociationRegistration@@CApplicationAssociationRegistration@@UEA.c)
 * Callees:
 *     ??$call_factory@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEvaluatorStatics@23456@V_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@impl@winrt@@YA?A_P$$QEAV_lambda_e2c2817e144d514ec6be4410d5bbf5ff_@@@Z @ 0x180117454 (--$call_factory@URegionPolicyEvaluator@Profile@System@Internal@Windows@winrt@@UIRegionPolicyEval.c)
 */

bool _lambda_bdc2522f5deece726e6512899fc60861_::operator()()
{
  _DWORD v1[4]; // [rsp+20h] [rbp-10h] BYREF
  __int128 *v2; // [rsp+40h] [rbp+10h] BYREF

  v1[0] = 1356530379;
  v2 = (__int128 *)v1;
  v1[1] = 1180385058;
  v1[2] = 1913521554;
  v1[3] = 212806700;
  return (unsigned int)winrt::impl::call_factory<winrt::Windows::Internal::System::Profile::RegionPolicyEvaluator,winrt::Windows::Internal::System::Profile::IRegionPolicyEvaluatorStatics,_lambda_e2c2817e144d514ec6be4410d5bbf5ff_>(&v2) == 1;
}
