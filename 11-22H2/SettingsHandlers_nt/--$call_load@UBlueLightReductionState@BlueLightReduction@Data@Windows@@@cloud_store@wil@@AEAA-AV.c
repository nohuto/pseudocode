/*
 * XREFs of ??$call_load@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005BEF0
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_390057d59b9cd822e51db7ac4e667149_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x180062BC0 (-Run@-$functor_wrapper_other@AEAV_lambda_390057d59b9cd822e51db7ac4e667149_@@V-$cloud_store_data@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18005CF20 (--$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$.c)
 *     ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x180065D88 (-convert_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Wind.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180065F50 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x1800664E8 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 (__fastcall *__fastcall wil::cloud_store::call_load<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, _QWORD, __int64, PVOID),
        const WCHAR *a3,
        unsigned int a4,
        __int64 a5))(__int64, _QWORD, __int64, PVOID)
{
  __int64 v9; // rax
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  const WCHAR *v12; // rcx
  unsigned int v13; // r8d
  const WCHAR *v14; // rax
  PVOID Reserved1; // rsi
  unsigned int v16; // r8d
  PVOID v17; // r9
  __int64 *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v23; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v24; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall *v25)(__int64, _QWORD, __int64, PVOID); // [rsp+68h] [rbp-98h]
  __int64 v26; // [rsp+78h] [rbp-88h]
  HSTRING_HEADER v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER v29; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v30; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER v31; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v32; // [rsp+D8h] [rbp-28h]
  HSTRING_HEADER v33; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v34; // [rsp+F8h] [rbp-8h]
  _BYTE v35[32]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v25 = a2;
  v22 = 0LL;
  v26 = *(_QWORD *)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v25 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)v26 + 72LL);
  v22 = 0LL;
  v9 = wil::cloud_store::widen_string(v35, a5);
  if ( *(_QWORD *)(v9 + 24) >= 8uLL )
    v9 = *(_QWORD *)v9;
  v24 = (const WCHAR *)v9;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, &v24, v10);
  LODWORD(v24) = wil::cloud_store::convert_cloud_store_load_options(a4);
  v12 = a3 + 32;
  if ( *((_QWORD *)a3 + 11) >= 8uLL )
    v12 = *(const WCHAR **)v12;
  v23 = v12;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, &v23, v11);
  v14 = a3 + 16;
  if ( *((_QWORD *)a3 + 7) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  v23 = v14;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v23, v13)[1].Reserved.Reserved1;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v23 = a3;
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, &v23, v16)[1].Reserved.Reserved1;
  v18 = *(__int64 **)(a1 + 24);
  if ( v18 )
    v19 = *v18;
  else
    v19 = 0LL;
  v20 = v25(v26, *(unsigned int *)(a1 + 16), v19, v17);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1412LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v20,
      (int)Reserved1);
  v28 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  std::wstring::_Tidy_deallocate((__int64)v35);
  wil::cloud_store::unmarshal<Windows::Data::BlueLightReduction::BlueLightReductionState>(a2, v22, a4);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v22);
  return a2;
}
