/*
 * XREFs of ??R_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_@@QEBA@AEBUIIntegratedServicesGeographicRegionPoliciesStatics14@Profile@System@WindowsUdk@winrt@@@Z @ 0x180198B68
 * Callers:
 *     ??$call@AEAV_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_@@@?$factory_cache_entry@UIntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@winrt@@UIIntegratedServicesGeographicRegionPoliciesStatics14@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_@@@Z @ 0x18018DE20 (--$call@AEAV_lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_@@@-$factory_cache_entry@UIntegratedService.c)
 *     ?LookupPolicyStateByGuid@IntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@winrt@@SA@AEBUguid@5@@Z @ 0x1801A9910 (-LookupPolicyStateByGuid@IntegratedServicesGeographicRegionPolicies@Profile@System@WindowsUdk@wi.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18005A240 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall _lambda_5efcee5c5a51be5c6fdfb0cba8d1a734_::operator()(__int128 **a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v3; // r9
  __int128 *v5; // rdx
  __int64 v6; // rax
  __int64 (__fastcall *v7)(__int64 *, __int128 *, __int64 *); // rax
  int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+40h] [rbp-28h] BYREF
  __int128 v12; // [rsp+48h] [rbp-20h]
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = a2;
  v3 = *a3;
  v13 = 0LL;
  v5 = *a1;
  v11 = 0;
  v6 = *v3;
  v12 = 0LL;
  v7 = *(__int64 (__fastcall **)(__int64 *, __int128 *, __int64 *))(v6 + 48);
  v10 = *v5;
  v8 = v7(v3, &v10, &v13);
  winrt::check_hresult((int *)&v14, v8, (__int64)&v11);
  *a2 = v13;
  return a2;
}
