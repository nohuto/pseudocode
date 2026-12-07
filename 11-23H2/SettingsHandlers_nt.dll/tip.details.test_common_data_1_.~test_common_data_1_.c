/*
 * XREFs of ??1?$test_common_data@$00@details@tip@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_EISystemIconSettingsChangedTest@@@details@tip@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1test_state@tip@@QEAA@XZ
 *     ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z
 *     ?update_from_test_info@?$test_common_data@$00@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     __security_check_cookie
 *     TestQueryData
 */

void __fastcall tip::details::test_common_data<1>::~test_common_data<1>(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  unsigned int v4; // r8d
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v7; // [rsp+40h] [rbp-28h]

  v1 = (__int64 *)(a1 + 152);
  v3 = *(_QWORD *)(a1 + 152);
  if ( v3 && (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 4LL) & 1) == 0 )
  {
    v4 = *(_DWORD *)(a1 + 160);
    *v1 = 0LL;
    v5 = 0LL;
    *(_OWORD *)pv = 0LL;
    v7 = 0LL;
    if ( (unsigned int)TestQueryData(v3, 4u, v4, (__int64)&v5, 0LL) )
    {
      tip::details::test_common_data<1>::update_from_test_info((_QWORD *)a1, (__int64)&v5);
      tip::details::test_common_data<0>::evaluate_and_report((_QWORD *)a1, v7);
    }
    CoTaskMemFree(pv[1]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>(v1);
  tip::test_state::~test_state((tip::test_state *)(a1 + 56));
}
