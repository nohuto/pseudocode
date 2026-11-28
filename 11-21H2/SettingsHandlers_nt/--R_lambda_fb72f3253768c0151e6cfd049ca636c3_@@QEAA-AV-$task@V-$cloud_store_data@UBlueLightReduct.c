/*
 * XREFs of ??R_lambda_fb72f3253768c0151e6cfd049ca636c3_@@QEAA?AV?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@XZ @ 0x18005D634
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_5e15b243d338b9a40bd0da814d4e4f9c_@@V?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x180060780 (-Run@-$functor_wrapper_other@AEAV_lambda_5e15b243d338b9a40bd0da814d4e4f9c_@@V-$task@V-$cloud_sto.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016CD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??$?0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@?$task@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@Z @ 0x180055D78 (--$-0V_lambda_afe60091c43ed97ea6525f763b68dadb_@@@-$task@V-$cloud_store_data@UBlueLightReduction.c)
 *     ??$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005961C (--$get_type_name_wide_string@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_st.c)
 *     ??0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z @ 0x18005A6E0 (--0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005AB58 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 */

_QWORD *__fastcall _lambda_fb72f3253768c0151e6cfd049ca636c3_::operator()(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v6; // rcx
  __int64 v7; // rbx
  _WORD **v8; // rax
  int *v9; // rbx
  __int128 v11; // [rsp+28h] [rbp-D8h]
  __int128 v12; // [rsp+38h] [rbp-C8h]
  _OWORD v13[2]; // [rsp+48h] [rbp-B8h] BYREF
  char v14; // [rsp+68h] [rbp-98h]
  _BYTE v15[176]; // [rsp+70h] [rbp-90h] BYREF
  char *v16[2]; // [rsp+120h] [rbp+20h] BYREF
  __m128i si128; // [rsp+130h] [rbp+30h]
  char *v18[2]; // [rsp+140h] [rbp+40h] BYREF
  __m128i v19; // [rsp+150h] [rbp+50h]
  int v20[8]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v21[2]; // [rsp+180h] [rbp+80h] BYREF
  int v22; // [rsp+190h] [rbp+90h]
  _QWORD v23[2]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v24[4]; // [rsp+1A8h] [rbp+A8h] BYREF
  _QWORD v25[4]; // [rsp+1C8h] [rbp+C8h] BYREF
  _QWORD v26[4]; // [rsp+1E8h] [rbp+E8h] BYREF
  int v27; // [rsp+208h] [rbp+108h]
  char *v28; // [rsp+210h] [rbp+110h] BYREF
  __m128i v29; // [rsp+220h] [rbp+120h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v6 = *(__int64 **)(a1 + 48);
  v7 = *v6;
  if ( *v6 )
  {
    v8 = (_WORD **)*v6;
    if ( *(_QWORD *)(v7 + 24) < 8uLL )
      v8 = (_WORD **)v6;
    if ( !**v8 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1587LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        a4);
    std::wstring::wstring(v16, v7 + 32);
    std::wstring::wstring(v18, v7);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>((__int64)v20);
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v16[0]) = 0;
    std::wstring::assign(v16, (void *)&pszDefault, 0LL);
    v19 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v18[0]) = 0;
    std::wstring::assign(v18, (void *)&pszDefault, 0LL);
    wil::cloud_store::get_type_name_wide_string<Windows::Data::BlueLightReduction::BlueLightReductionState>((__int64)v20);
  }
  v9 = *(int **)(a1 + 40);
  v21[0] = *(_QWORD *)a1;
  v21[1] = *(_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v22 = *(_DWORD *)(a1 + 16);
  v23[0] = *(_QWORD *)(a1 + 24);
  v23[1] = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  std::wstring::wstring(v24, (__int64)v16);
  std::wstring::wstring(v25, (__int64)v18);
  std::wstring::wstring(v26, (__int64)v20);
  v27 = *v9;
  std::string::string(&v28, *(_QWORD *)(a1 + 56));
  *(_QWORD *)&v11 = retaddr;
  *((_QWORD *)&v11 + 1) = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v12 = "LoadAsync";
  WORD4(v12) = 1156;
  v13[0] = v11;
  v13[1] = v12;
  v14 = 0;
  _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_(
    (_lambda_a860f4b17bc69126f5ea97af14215b6b_ *)v15,
    (const struct _lambda_a860f4b17bc69126f5ea97af14215b6b_ *)v21);
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>(
    a2,
    (__int64)v13);
  if ( v29.m128i_i64[1] >= 0x10uLL )
    std::_Deallocate<16,0>(v28, v29.m128i_i64[1] + 1);
  v29 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v28) = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v24);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v23);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v21);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v16);
  return a2;
}
