/*
 * XREFs of ??1?$test_common_data@$0A@@details@tip@@QEAA@XZ @ 0x180105E84
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@V?$test_merged_data@U_tip_DesktopStickerEditorLaunchTest@@@details@tip@@@std@@EEAAXXZ @ 0x180114470 (-_Destroy@-$_Ref_count_obj2@V-$test_merged_data@U_tip_DesktopStickerEditorLaunchTest@@@details@t.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1?TestClose@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B10F4 (--1-$unique_storage@U-$resource_policy@PEAUHTIPTEST__@@P6AXPEAU1@@Z$1-TestClose@@YAX0@ZU-$integr.c)
 *     ??1test_state@tip@@QEAA@XZ @ 0x1800B140C (--1test_state@tip@@QEAA@XZ.c)
 *     ?evaluate_and_report@?$test_common_data@$0A@@details@tip@@AEAAX_J@Z @ 0x1800B5668 (-evaluate_and_report@-$test_common_data@$0A@@details@tip@@AEAAX_J@Z.c)
 *     TestQueryData @ 0x1800B7448 (TestQueryData.c)
 *     ?update_from_test_info@?$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z @ 0x1801160A0 (-update_from_test_info@-$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z.c)
 */

void __fastcall tip::details::test_common_data<0>::~test_common_data<0>(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v3; // rcx
  unsigned int v4; // r8d
  _QWORD *v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h]

  v1 = (_QWORD *)(a1 + 152);
  v3 = *(_QWORD *)(a1 + 152);
  if ( v3 && (*(_BYTE *)(*(_QWORD *)(a1 + 8) + 4LL) & 1) == 0 )
  {
    v4 = *(_DWORD *)(a1 + 160);
    *v1 = 0LL;
    v6 = 0LL;
    *(_OWORD *)pv = 0LL;
    v8 = 0LL;
    if ( (unsigned int)TestQueryData(v3, 4u, v4, (__int64)&v6) )
    {
      tip::details::test_common_data<0>::update_from_test_info(a1, &v6);
      tip::details::test_common_data<0>::evaluate_and_report(v5, v8);
    }
    CoTaskMemFree(pv[1]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  wil::details::unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HTIPTEST__ *,void (*)(HTIPTEST__ *),&void TestClose(HTIPTEST__ *),wistd::integral_constant<unsigned __int64,0>,HTIPTEST__ *,HTIPTEST__ *,0,std::nullptr_t>>(v1);
  tip::test_state::~test_state((tip::test_state *)(a1 + 56));
}
