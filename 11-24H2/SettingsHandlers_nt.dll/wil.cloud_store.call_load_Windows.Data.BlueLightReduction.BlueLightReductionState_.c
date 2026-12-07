/*
 * XREFs of ??$call_load@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_390057d59b9cd822e51db7ac4e667149_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall wil::cloud_store::call_load<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        char a4,
        _QWORD *a5)
{
  const WCHAR *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  const WCHAR *v13; // rcx
  const WCHAR *v14; // rax
  PVOID Reserved1; // rsi
  PVOID v16; // r9
  __int64 *v17; // rax
  __int64 v18; // r8
  int v19; // eax
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v22; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v23; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall *v24)(__int64, _QWORD, __int64, PVOID); // [rsp+68h] [rbp-98h]
  __int64 v25; // [rsp+78h] [rbp-88h]
  HSTRING_HEADER v26; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER v28; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER v30; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v31; // [rsp+D8h] [rbp-28h]
  HSTRING_HEADER v32; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-8h]
  void *v34[4]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+78h]

  v24 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, PVOID))a2;
  v21 = 0LL;
  v25 = *wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v24 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)v25 + 72LL);
  v21 = 0LL;
  v9 = (const WCHAR *)wil::cloud_store::widen_string(v34, a5);
  if ( *((_QWORD *)v9 + 3) > 7uLL )
  {
    v9 = *(const WCHAR **)v9;
  }
  v23 = v9;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, &v23);
  LODWORD(v23) = wil::cloud_store::convert_cloud_store_load_options(a4, v10, v11, v12);
  v13 = a3 + 32;
  if ( *((_QWORD *)a3 + 11) > 7uLL )
  {
    v13 = *(const WCHAR **)v13;
  }
  v22 = v13;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v22);
  v14 = a3 + 16;
  if ( *((_QWORD *)a3 + 7) > 7uLL )
  {
    v14 = *(const WCHAR **)v14;
  }
  v22 = v14;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v22)[1].Reserved.Reserved1;
  if ( *((_QWORD *)a3 + 3) > 7uLL )
  {
    a3 = *(const WCHAR **)a3;
  }
  v22 = a3;
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, &v22)[1].Reserved.Reserved1;
  v17 = *(__int64 **)(a1 + 24);
  if ( v17 )
  {
    v18 = *v17;
  }
  else
  {
    v18 = 0LL;
  }
  v19 = v24(v25, *(unsigned int *)(a1 + 16), v18, v16);
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1412LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v19,
      (int)Reserved1);
  }
  v27 = 0LL;
  v29 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  std::wstring::_Tidy_deallocate(v34);
  wil::cloud_store::unmarshal<Windows::Data::BlueLightReduction::BlueLightReductionState>(a2, v21, a4);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v21);
  return a2;
}
