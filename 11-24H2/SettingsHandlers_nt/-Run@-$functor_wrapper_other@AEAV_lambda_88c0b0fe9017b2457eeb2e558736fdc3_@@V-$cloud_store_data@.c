/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800A8510
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$call_load@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800A1490 (--$call_load@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_d.c)
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x1800A40C0 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A52D4 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_88c0b0fe9017b2457eeb2e558736fdc3_ &,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  wil::details::runtime_init_wrapper *v3; // rcx
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  int v7; // [rsp+38h] [rbp-28h]
  __int16 v8; // [rsp+3Ch] [rbp-24h]
  __int64 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+48h] [rbp-18h] BYREF
  char v11; // [rsp+50h] [rbp-10h]
  char v12; // [rsp+51h] [rbp-Fh]
  int v13; // [rsp+54h] [rbp-Ch]
  char v14; // [rsp+58h] [rbp-8h]
  char v15; // [rsp+70h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v15);
  wil::cloud_store::call_load<Windows::Data::BlueLightReduction::Settings>(
    v2,
    (__int64 (__fastcall *)(__int64, _QWORD, __int64, PVOID))&v6,
    (const WCHAR *)(v2 + 40),
    *(_DWORD *)(v2 + 136),
    v2 + 144);
  RoUninitialize(v3);
  v4 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)v4 = v6;
  *(_DWORD *)(v4 + 8) = v7;
  *(_WORD *)(v4 + 12) = v8;
  *(_QWORD *)(v4 + 16) = v9;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
    (__int64 *)(v4 + 24),
    &v10);
  *(_BYTE *)(v4 + 32) = v11;
  *(_BYTE *)(v4 + 33) = v12;
  *(_DWORD *)(v4 + 36) = v13;
  *(_BYTE *)(v4 + 40) = v14;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v10);
  return 0LL;
}
