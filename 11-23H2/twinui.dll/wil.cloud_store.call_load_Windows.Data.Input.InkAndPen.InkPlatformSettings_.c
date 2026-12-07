/*
 * XREFs of ??$call_load@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$unmarshal@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall wil::cloud_store::call_load<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        char a4,
        _QWORD *a5)
{
  __int64 *v9; // rax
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
  __int64 (__fastcall *v24)(__int64, _QWORD, __int64, PVOID); // [rsp+70h] [rbp-90h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  HSTRING_HEADER v26; // [rsp+90h] [rbp-70h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-58h]
  HSTRING_HEADER v28; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v29; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER v30; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v32; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v33; // [rsp+108h] [rbp+8h]
  const void *v34[4]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v24 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, PVOID))a2;
  v21 = 0LL;
  v25 = *wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v24 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)v25 + 72LL);
  v21 = 0LL;
  v9 = wil::cloud_store::widen_string((__int64 *)v34, a5);
  if ( (unsigned __int64)v9[3] >= 8 )
  {
    v9 = (__int64 *)*v9;
  }
  v23 = (const WCHAR *)v9;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, &v23);
  LODWORD(v23) = wil::cloud_store::convert_cloud_store_load_options(a4, v10, v11, v12);
  v13 = a3 + 32;
  if ( *((_QWORD *)a3 + 11) >= 8uLL )
  {
    v13 = *(const WCHAR **)v13;
  }
  v22 = v13;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v22);
  v14 = a3 + 16;
  if ( *((_QWORD *)a3 + 7) >= 8uLL )
  {
    v14 = *(const WCHAR **)v14;
  }
  v22 = v14;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v22)[1].Reserved.Reserved1;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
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
  std::wstring::_Tidy(v34, 1, 0LL);
  wil::cloud_store::unmarshal<Windows::Data::Input::InkAndPen::InkPlatformSettings>(a2, v21, a4);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v21);
  return a2;
}
