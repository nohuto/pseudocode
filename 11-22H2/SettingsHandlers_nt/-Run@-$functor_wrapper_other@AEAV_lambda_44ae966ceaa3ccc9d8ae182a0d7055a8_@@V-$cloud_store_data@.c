/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1801FB550
 * Callers:
 *     <none>
 * Callees:
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z @ 0x18005ED70 (--0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005FF3C (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 *     ??$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801F4CEC (--$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801F7E60 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801F830C (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_ &,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  wil::details::runtime_init_wrapper *v3; // rcx
  __int64 v4; // rbx
  _BYTE v6[120]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v7; // [rsp+A8h] [rbp-30h]
  __int64 v8; // [rsp+B0h] [rbp-28h] BYREF
  char v9; // [rsp+B8h] [rbp-20h]
  char v10; // [rsp+B9h] [rbp-1Fh]
  int v11; // [rsp+BCh] [rbp-1Ch]
  char v12; // [rsp+C0h] [rbp-18h]
  __int64 v13; // [rsp+E0h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v13);
  wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettings>(
    v2,
    (__int64 (__fastcall *)(__int64, _QWORD, __int64, PVOID))v6,
    (const WCHAR *)(v2 + 40),
    *(_DWORD *)(v2 + 136),
    (_QWORD *)(v2 + 144));
  RoUninitialize(v3);
  v4 = *(_QWORD *)(a1 + 16);
  Windows::Data::Input::RadialControllerSettings::operator=(v4, (__int64)v6);
  *(_QWORD *)(v4 + 120) = v7;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
    (__int64 *)(v4 + 128),
    &v8);
  *(_BYTE *)(v4 + 136) = v9;
  *(_BYTE *)(v4 + 137) = v10;
  *(_DWORD *)(v4 + 140) = v11;
  *(_BYTE *)(v4 + 144) = v12;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((Windows::Data::Input::RadialControllerSettings *)v6);
  return 0LL;
}
