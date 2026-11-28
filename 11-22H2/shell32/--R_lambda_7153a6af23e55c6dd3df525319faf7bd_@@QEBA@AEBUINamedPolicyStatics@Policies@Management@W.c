/*
 * XREFs of ??R_lambda_7153a6af23e55c6dd3df525319faf7bd_@@QEBA@AEBUINamedPolicyStatics@Policies@Management@Windows@winrt@@@Z @ 0x18060B038
 * Callers:
 *     _lambda_5ba9aecd51c2e75271bef5d2e5137c5b_::operator() @ 0x180158444 (_lambda_5ba9aecd51c2e75271bef5d2e5137c5b_--operator().c)
 * Callees:
 *     ?GetPolicyFromPath@?$consume_Windows_Management_Policies_INamedPolicyStatics@UINamedPolicyStatics@Policies@Management@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x18060D1B0 (-GetPolicyFromPath@-$consume_Windows_Management_Policies_INamedPolicyStatics@UINamedPolicyStatic.c)
 */

__int64 __fastcall _lambda_7153a6af23e55c6dd3df525319faf7bd_::operator()(_QWORD *a1, __int64 a2, __int64 a3)
{
  winrt::impl::consume_Windows_Management_Policies_INamedPolicyStatics<winrt::Windows::Management::Policies::INamedPolicyStatics>::GetPolicyFromPath(
    a3,
    a2,
    *a1,
    a1[1]);
  return a2;
}
