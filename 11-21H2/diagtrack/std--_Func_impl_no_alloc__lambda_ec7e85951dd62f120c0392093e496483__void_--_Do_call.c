/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Do_call @ 0x180251490
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Variant_destroy_layer_@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@XZ @ 0x180074554 (--1-$_Variant_destroy_layer_@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J.c)
 *     ??$_Visit@U?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@?$_Variant_raw_visit1@$00@std@@SAX_K$$QEAU?$_Variant_assign_visitor@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@$$QEAV?$_Variant_storage_@$0A@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@1@@Z @ 0x18024BB88 (--$_Visit@U-$_Variant_assign_visitor@V-$basic_string@_WU-$char_traits@_W@std@@V-$al_ea_18024BB88.c)
 *     ?CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA?AU?$pair@JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N1@Z @ 0x18024DDB0 (-CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA-AU-$pair@JV-$variant@V-$basi.c)
 */

BOOL __fastcall std::_Func_impl_no_alloc__lambda_ec7e85951dd62f120c0392093e496483__void_::_Do_call(__int64 a1)
{
  _QWORD *v1; // rax
  bool v3; // cf
  __int64 v4; // rcx
  char v5; // r9
  char v6; // r8
  __int64 v7; // rax
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  __m128i v11; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[8]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[48]; // [rsp+38h] [rbp-30h] BYREF
  _DWORD *v14; // [rsp+70h] [rbp+8h] BYREF

  v1 = (_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 40) < 8uLL;
  v4 = *(_QWORD *)(a1 + 32);
  if ( !v3 )
    v1 = (_QWORD *)*v1;
  v5 = *(_BYTE *)(a1 + 49);
  v6 = *(_BYTE *)(a1 + 48);
  v11.m128i_i64[1] = v4;
  v11.m128i_i64[0] = (__int64)v1;
  v7 = Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper((__int64)v12, &v11, v6, v5);
  v8 = *(_DWORD **)(a1 + 8);
  *v8 = *(_DWORD *)v7;
  v9 = *(char *)(v7 + 40) + 1LL;
  v14 = v8 + 2;
  std::_Variant_raw_visit1<1>::_Visit<std::_Variant_assign_visitor<std::wstring,__int64,unsigned __int64,double>,std::_Variant_storage_<0,std::wstring,__int64,unsigned __int64,double>>(
    v9,
    (__int64 *)&v14,
    v7 + 8);
  std::_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>::~_Variant_destroy_layer_<std::wstring,__int64,unsigned __int64,double>((__int64)v13);
  return _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)(*(_QWORD *)(a1 + 8) + 48LL));
}
