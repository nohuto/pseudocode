/*
 * XREFs of ??$call_load@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C1ED4
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_f475444afc59e214c822838b4c842987_@@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1801C8DE0 (-Run@-$functor_wrapper_other@AEAV_lambda_f475444afc59e214c822838b4c842987_@@V-$cloud_store_data@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x180065D88 (-convert_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Wind.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180065F50 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x1800664E8 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??$unmarshal@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801C3A00 (--$unmarshal@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 (__fastcall *__fastcall wil::cloud_store::call_load<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, _QWORD, __int64, PVOID),
        const WCHAR *a3,
        unsigned int a4,
        _QWORD *a5))(__int64, _QWORD, __int64, PVOID)
{
  const WCHAR *v9; // rax
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int v14; // r8d
  const WCHAR *v15; // rcx
  unsigned int v16; // r8d
  const WCHAR *v17; // rax
  PVOID Reserved1; // rsi
  unsigned int v19; // r8d
  PVOID v20; // r9
  __int64 *v21; // rax
  __int64 v22; // r8
  int v23; // eax
  __int64 v25; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v26; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall *v28)(__int64, _QWORD, __int64, PVOID); // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  HSTRING_HEADER v30; // [rsp+80h] [rbp-80h] BYREF
  __int64 v31; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER v32; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER v34; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v35; // [rsp+D8h] [rbp-28h]
  HSTRING_HEADER v36; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v37; // [rsp+F8h] [rbp-8h]
  _QWORD v38[4]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v28 = a2;
  v25 = 0LL;
  v29 = *wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v28 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)v29 + 72LL);
  v25 = 0LL;
  v9 = (const WCHAR *)wil::cloud_store::widen_string(v38, a5);
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(const WCHAR **)v9;
  v27 = v9;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, &v27, v10);
  LODWORD(v27) = wil::cloud_store::convert_cloud_store_load_options(a4, v11, v12, v13);
  v15 = a3 + 32;
  if ( *((_QWORD *)a3 + 11) >= 8uLL )
    v15 = *(const WCHAR **)v15;
  v26 = v15;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &v26, v14);
  v17 = a3 + 16;
  if ( *((_QWORD *)a3 + 7) >= 8uLL )
    v17 = *(const WCHAR **)v17;
  v26 = v17;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, &v26, v16)[1].Reserved.Reserved1;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v26 = a3;
  v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v26, v19)[1].Reserved.Reserved1;
  v21 = *(__int64 **)(a1 + 24);
  if ( v21 )
    v22 = *v21;
  else
    v22 = 0LL;
  v23 = v28(v29, *(unsigned int *)(a1 + 16), v22, v20);
  if ( v23 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1412LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v23,
      (int)Reserved1);
  v31 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  v37 = 0LL;
  std::wstring::_Tidy_deallocate((__int64)v38);
  wil::cloud_store::unmarshal<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(a2, v25, a4);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v25);
  return a2;
}
