/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_7ca62504c9fb69810a5c1fe6fd510311_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x180251570
 * Callers:
 *     <none>
 * Callees:
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800A40C0 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18024B4D0 (--$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_7ca62504c9fb69810a5c1fe6fd510311_ &,wil::cloud_store_save_result>::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  wil::details::runtime_init_wrapper *v3; // rcx
  __int128 v5; // [rsp+40h] [rbp-18h] BYREF
  char v6; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v6);
  wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettingsCache>(
    (__int64 *)v2,
    (wil::cloud_store_save_result *)&v5,
    v2 + 40,
    v2 + 136,
    *(_QWORD *)(v2 + 184),
    *(_DWORD *)(v2 + 192),
    (_QWORD *)(v2 + 200));
  RoUninitialize(v3);
  *(_OWORD *)*(_QWORD *)(a1 + 16) = v5;
  return 0LL;
}
