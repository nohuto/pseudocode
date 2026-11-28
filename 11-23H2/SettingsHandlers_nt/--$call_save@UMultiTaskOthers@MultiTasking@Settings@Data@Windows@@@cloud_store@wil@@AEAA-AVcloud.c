/*
 * XREFs of ??$call_save@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C22D4
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_0f35cd4d018b341a86269217d51a94fd_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1801C8AD0 (-Run@-$functor_wrapper_other@AEAV_lambda_0f35cd4d018b341a86269217d51a94fd_@@Vcloud_store_save_re.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180065F50 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x1800664E8 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x1800D80AC (--0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@.c)
 *     ?convert_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x1800DC970 (-convert_cloud_store_save_options@cloud_store@wil@@CA-AW4SaveOptions@Cloud@Storage@Internal@Wind.c)
 *     ??$marshal@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@@Z @ 0x1801C2CD8 (--$marshal@V-$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@cloud.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
wil::cloud_store_save_result *__fastcall wil::cloud_store::call_save<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
        __int64 *a1,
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
  const WCHAR *v16; // rax
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  const WCHAR *v19; // rax
  unsigned int v20; // r8d
  const WCHAR *v21; // rax
  PVOID v22; // rsi
  unsigned int v23; // r8d
  PVOID v24; // r9
  __int64 *v25; // rax
  __int64 v26; // r8
  int v27; // eax
  const WCHAR *v29; // [rsp+70h] [rbp-90h] BYREF
  PVOID Reserved1; // [rsp+78h] [rbp-88h] BYREF
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v31; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v34)(__int64, _QWORD, __int64, PVOID); // [rsp+98h] [rbp-68h]
  __int64 v35; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v36; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v38; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v39; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v40; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v41; // [rsp+100h] [rbp+0h]
  HSTRING_HEADER v42; // [rsp+108h] [rbp+8h] BYREF
  __int64 v43; // [rsp+120h] [rbp+20h]
  _QWORD v44[4]; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v8 = a3;
  v32 = a1;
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
    v11 = (__int64 *)wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>(
                       &v29,
                       a4);
    v12 = 2;
    v10 = *v11;
  }
  *v11 = 0LL;
  v35 = v10;
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v29);
  }
  if ( (v12 & 1) != 0 )
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&Reserved1);
  v31 = 0LL;
  cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*v32);
  v14 = *cloud_store;
  v34 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)*cloud_store + 88LL);
  v15 = v31;
  v31 = 0LL;
  if ( v15 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v15 + 16LL))(v15);
  v16 = (const WCHAR *)wil::cloud_store::widen_string(v44, a7);
  if ( *((_QWORD *)v16 + 3) >= 8uLL )
    v16 = *(const WCHAR **)v16;
  v29 = v16;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, &v29, v17)[1].Reserved.Reserved1;
  v33 = *(_QWORD *)(a4 + 16);
  v19 = (const WCHAR *)(v8 + 64);
  if ( *(_QWORD *)(v8 + 88) >= 8uLL )
    v19 = *(const WCHAR **)v19;
  v29 = v19;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, &v29, v18);
  v21 = (const WCHAR *)(v8 + 32);
  if ( *(_QWORD *)(v8 + 56) >= 8uLL )
    v21 = *(const WCHAR **)v21;
  v29 = v21;
  v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, &v29, v20)[1].Reserved.Reserved1;
  if ( *(_QWORD *)(v8 + 24) >= 8uLL )
    v8 = *(_QWORD *)v8;
  v29 = (const WCHAR *)v8;
  v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, &v29, v23)[1].Reserved.Reserved1;
  v25 = (__int64 *)v32[3];
  if ( v25 )
    v26 = *v25;
  else
    v26 = 0LL;
  v27 = v34(v14, *((unsigned int *)v32 + 4), v26, v24);
  if ( v27 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1504LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v27,
      (int)v22);
  v37 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  v43 = 0LL;
  std::wstring::_Tidy_deallocate((__int64)v44);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v31);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v31);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v35);
  return a2;
}
