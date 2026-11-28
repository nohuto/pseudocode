/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_4b7b34ef8ed139c0477b7a0d33e8a3fe_@@V?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1801C6AD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z @ 0x18005A6E0 (--0_lambda_a860f4b17bc69126f5ea97af14215b6b_@@QEAA@AEBV0@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005AB58 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??$?0V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@Z @ 0x1801B6CA8 (--$-0V_lambda_9ec3d86887f4be16a2220abaeed64b3b_@@@-$task@V-$cloud_store_data@URadialControllerSe.c)
 *     ??$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@URadialControllerSettingsCache@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1801C0D38 (--$validate_cloud_store_data_reference@URadialControllerSettingsCache@Input@Data@Windows@@@cloud.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_4b7b34ef8ed139c0477b7a0d33e8a3fe_ &,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  int *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // r8
  __int128 v9; // kr00_16
  __int128 v11; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD *v12; // [rsp+30h] [rbp-D0h]
  _QWORD v13[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v14; // [rsp+48h] [rbp-B8h]
  __int128 v15; // [rsp+58h] [rbp-A8h]
  _OWORD v16[2]; // [rsp+68h] [rbp-98h] BYREF
  char v17; // [rsp+88h] [rbp-78h]
  _BYTE v18[176]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v19[2]; // [rsp+140h] [rbp+40h] BYREF
  int v20; // [rsp+150h] [rbp+50h]
  _QWORD v21[2]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v22[4]; // [rsp+168h] [rbp+68h] BYREF
  _QWORD v23[4]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v24[4]; // [rsp+1A8h] [rbp+A8h] BYREF
  int v25; // [rsp+1C8h] [rbp+C8h]
  char *v26; // [rsp+1D0h] [rbp+D0h] BYREF
  __m128i si128; // [rsp+1E0h] [rbp+E0h]
  char *v28[4]; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v29[32]; // [rsp+210h] [rbp+110h] BYREF
  _BYTE v30[32]; // [rsp+230h] [rbp+130h] BYREF
  _UNKNOWN *retaddr; // [rsp+278h] [rbp+178h]

  v5 = *(_QWORD *)(a1 + 8);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::RadialControllerSettingsCache>(
    v28,
    **(_QWORD ***)(v5 + 48),
    a3,
    a4);
  v6 = *(int **)(v5 + 40);
  v7 = *(_QWORD *)(v5 + 56);
  v19[0] = *(_QWORD *)v5;
  v19[1] = *(_QWORD *)(v5 + 8);
  *(_QWORD *)v5 = 0LL;
  *(_QWORD *)(v5 + 8) = 0LL;
  v20 = *(_DWORD *)(v5 + 16);
  v21[0] = *(_QWORD *)(v5 + 24);
  v21[1] = *(_QWORD *)(v5 + 32);
  *(_QWORD *)(v5 + 24) = 0LL;
  *(_QWORD *)(v5 + 32) = 0LL;
  v12 = v22;
  std::wstring::wstring(v22, (__int64)v28);
  std::wstring::wstring(v23, (__int64)v29);
  std::wstring::wstring(v24, (__int64)v30);
  v25 = *v6;
  std::string::string(&v26, v7);
  *(_QWORD *)&v14 = retaddr;
  *((_QWORD *)&v14 + 1) = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v15 = "LoadAsync";
  WORD4(v15) = 1156;
  v16[0] = v14;
  v16[1] = v15;
  v17 = 0;
  _lambda_a860f4b17bc69126f5ea97af14215b6b_::_lambda_a860f4b17bc69126f5ea97af14215b6b_(
    (_lambda_a860f4b17bc69126f5ea97af14215b6b_ *)v18,
    (const struct _lambda_a860f4b17bc69126f5ea97af14215b6b_ *)v19);
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(
    (__int64 *)&v11,
    (__int64)v16);
  if ( si128.m128i_i64[1] >= 0x10uLL )
    std::_Deallocate<16,0>(v26, si128.m128i_i64[1] + 1);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v26) = 0;
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v22);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v21);
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v19);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v28);
  v8 = *(_QWORD *)(a1 + 16);
  if ( (__int128 *)v8 != &v11 )
  {
    v9 = v11;
    v11 = 0LL;
    v13[0] = *(_QWORD *)v8;
    *(_QWORD *)v8 = v9;
    v13[1] = *(_QWORD *)(v8 + 8);
    *(_QWORD *)(v8 + 8) = *((_QWORD *)&v9 + 1);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)v13);
  }
  std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)&v11);
  return 0LL;
}
