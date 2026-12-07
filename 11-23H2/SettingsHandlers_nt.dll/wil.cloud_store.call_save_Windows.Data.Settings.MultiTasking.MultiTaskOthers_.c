/*
 * XREFs of ??$call_save@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_0f35cd4d018b341a86269217d51a94fd_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$marshal@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@@Z
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?convert_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
wil::cloud_store_save_result *__fastcall wil::cloud_store::call_save<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
        __int64 a1,
        wil::cloud_store_save_result *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        _QWORD *a7)
{
  __int64 v8; // rdi
  __int64 v10; // r14
  __int64 *v11; // rax
  char v12; // bl
  __int64 *cloud_store; // rax
  __int64 v14; // rbx
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v15; // rcx
  __int64 v16; // rax
  const WCHAR *v17; // rax
  const WCHAR *v18; // rax
  PVOID v19; // rsi
  PVOID v20; // r9
  __int64 *v21; // rax
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // r9
  const WCHAR *v27; // [rsp+70h] [rbp-90h] BYREF
  PVOID Reserved1; // [rsp+78h] [rbp-88h] BYREF
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v29; // [rsp+80h] [rbp-80h] BYREF
  __int64 v30; // [rsp+88h] [rbp-78h]
  __int64 v31; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v32)(__int64, _QWORD, __int64, PVOID); // [rsp+98h] [rbp-68h]
  __int64 v33; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v34; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v35; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v36; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v37; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v38; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v39; // [rsp+100h] [rbp+0h]
  HSTRING_HEADER v40; // [rsp+108h] [rbp+8h] BYREF
  __int64 v41; // [rsp+120h] [rbp+20h]
  _BYTE v42[32]; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v8 = a3;
  v30 = a1;
  v10 = 0LL;
  LODWORD(Reserved1) = 0;
  wil::cloud_store::convert_cloud_store_save_options(a6, (__int64)a2, a3, (const char *)a4);
  if ( (a6 & 8) != 0 )
  {
    Reserved1 = 0LL;
    v11 = (__int64 *)&Reserved1;
    v12 = 1;
  }
  else
  {
    v11 = wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>(
            &v27,
            (char *)a4);
    v12 = 2;
    v10 = *v11;
  }
  *v11 = 0LL;
  v33 = v10;
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v27);
  }
  if ( (v12 & 1) != 0 )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&Reserved1);
  }
  v29 = 0LL;
  cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)v30);
  v14 = *cloud_store;
  v32 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)*cloud_store + 88LL);
  v15 = v29;
  v29 = 0LL;
  if ( v15 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v16 = wil::cloud_store::widen_string((__int64)v42, a7);
  if ( *(_QWORD *)(v16 + 24) >= 8uLL )
  {
    v16 = *(_QWORD *)v16;
  }
  v27 = (const WCHAR *)v16;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, &v27)[1].Reserved.Reserved1;
  v31 = *(_QWORD *)(a4 + 16);
  v17 = (const WCHAR *)(v8 + 64);
  if ( *(_QWORD *)(v8 + 88) >= 8uLL )
  {
    v17 = *(const WCHAR **)v17;
  }
  v27 = v17;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, &v27);
  v18 = (const WCHAR *)(v8 + 32);
  if ( *(_QWORD *)(v8 + 56) >= 8uLL )
  {
    v18 = *(const WCHAR **)v18;
  }
  v27 = v18;
  v19 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, &v27)[1].Reserved.Reserved1;
  if ( *(_QWORD *)(v8 + 24) >= 8uLL )
  {
    v8 = *(_QWORD *)v8;
  }
  v27 = (const WCHAR *)v8;
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &v27)[1].Reserved.Reserved1;
  v21 = *(__int64 **)(v30 + 24);
  if ( v21 )
  {
    v22 = *v21;
  }
  else
  {
    v22 = 0LL;
  }
  v23 = v32(v14, *(unsigned int *)(v30 + 16), v22, v20);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1504LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v23,
      (int)v19);
  }
  v35 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  std::wstring::_Tidy_deallocate((__int64)v42);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v29, v24, v25);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v29);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v33);
  return a2;
}
