/*
 * XREFs of ??$call_load@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E5228
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1803E7DE0 (-Run@-$functor_wrapper_other@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@V-$cloud_store_data@.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1802A0148 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x1802A084C (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??$unmarshal@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1803E61F8 (--$unmarshal@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x1803E85F4 (-convert_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Wind.c)
 */

// Hidden C++ exception states: #wind=7
__int64 (__fastcall *__fastcall wil::cloud_store::call_load<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, _QWORD, __int64, PVOID),
        const WCHAR *a3,
        unsigned int a4,
        _QWORD *a5))(__int64, _QWORD, __int64, PVOID)
{
  const WCHAR *v9; // rax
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
  __int64 (__fastcall *v25)(__int64, _QWORD, __int64, PVOID); // [rsp+70h] [rbp-90h]
  __int64 v26; // [rsp+88h] [rbp-78h]
  HSTRING_HEADER v27; // [rsp+90h] [rbp-70h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-58h]
  HSTRING_HEADER v29; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER v31; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v32; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v33; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v34; // [rsp+108h] [rbp+8h]
  void *v35[4]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v25 = a2;
  v22 = 0LL;
  v26 = *wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v25 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)v26 + 72LL);
  v22 = 0LL;
  v9 = (const WCHAR *)wil::cloud_store::widen_string(v35, a5);
  if ( *((_QWORD *)v9 + 3) >= 8uLL )
    v9 = *(const WCHAR **)v9;
  v24 = v9;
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
      (void *)0x584,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v20,
      (int)Reserved1);
  v28 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  std::wstring::_Tidy(v35, 1, 0LL);
  wil::cloud_store::unmarshal<Windows::Data::Input::InkAndPen::InkPlatformSettings>(a2, v22, a4);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v22);
  return a2;
}
