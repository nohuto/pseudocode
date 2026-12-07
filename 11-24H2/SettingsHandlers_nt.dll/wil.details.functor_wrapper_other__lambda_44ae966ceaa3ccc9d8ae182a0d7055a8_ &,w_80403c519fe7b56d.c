/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??0runtime_init_wrapper@details@wil@@QEAA@W4RO_INIT_TYPE@@@Z
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_ &,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  wil::details::runtime_init_wrapper *v3; // rcx
  _BYTE v5[168]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v6; // [rsp+E0h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  wil::details::runtime_init_wrapper::runtime_init_wrapper((__int64)&v6);
  wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettings>(
    v2,
    (__int64)v5,
    (const WCHAR *)(v2 + 40),
    *(_DWORD *)(v2 + 136),
    (_QWORD *)(v2 + 144));
  RoUninitialize(v3);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::operator=(*(_QWORD *)(a1 + 16), (__int64)v5);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((__int64)v5);
  return 0LL;
}
