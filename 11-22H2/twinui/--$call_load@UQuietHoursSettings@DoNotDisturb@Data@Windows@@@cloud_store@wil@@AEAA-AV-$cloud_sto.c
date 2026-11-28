/*
 * XREFs of ??$call_load@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CA8CC
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_66888a197600b708b2c114d0674b3bfb_@@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800D0CC0 (-Run@-$functor_wrapper_other@AEAV_lambda_66888a197600b708b2c114d0674b3bfb_@@V-$cloud_store_data@.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C4C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$unmarshal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1800CD4CC (--$unmarshal@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180229C40 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1802A06B8 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x1802A0DBC (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?convert_cloud_store_load_options@cloud_store@wil@@CA?AW4LoadOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@2@@Z @ 0x1803E89D4 (-convert_cloud_store_load_options@cloud_store@wil@@CA-AW4LoadOptions@Cloud@Storage@Internal@Wind.c)
 */

// Hidden C++ exception states: #wind=7
__int64 (__fastcall *__fastcall wil::cloud_store::call_load<Windows::Data::DoNotDisturb::QuietHoursSettings>(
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
  __int64 v21; // rdx
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v24; // [rsp+58h] [rbp-A8h] BYREF
  const WCHAR *v25; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall *v26)(__int64, _QWORD, __int64, PVOID); // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  HSTRING_HEADER v28; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+A8h] [rbp-58h]
  HSTRING_HEADER v30; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER v32; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-18h]
  HSTRING_HEADER v34; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v35; // [rsp+108h] [rbp+8h]
  _BYTE v36[32]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v26 = a2;
  v23 = 0LL;
  v27 = *(_QWORD *)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v26 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)v27 + 72LL);
  v23 = 0LL;
  v9 = wil::cloud_store::widen_string(v36, a5);
  if ( *(_QWORD *)(v9 + 24) >= 8uLL )
    v9 = *(_QWORD *)v9;
  v25 = (const WCHAR *)v9;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &v25, v10);
  LODWORD(v25) = wil::cloud_store::convert_cloud_store_load_options(a4);
  v12 = a3 + 32;
  if ( *((_QWORD *)a3 + 11) >= 8uLL )
    v12 = *(const WCHAR **)v12;
  v24 = v12;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, &v24, v11);
  v14 = a3 + 16;
  if ( *((_QWORD *)a3 + 7) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  v24 = v14;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v24, v13)[1].Reserved.Reserved1;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v24 = a3;
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v24, v16)[1].Reserved.Reserved1;
  v18 = *(__int64 **)(a1 + 24);
  if ( v18 )
    v19 = *v18;
  else
    v19 = 0LL;
  v20 = v26(v27, *(unsigned int *)(a1 + 16), v19, v17);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x584,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v20,
      (int)Reserved1);
  v29 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  LOBYTE(v21) = 1;
  std::wstring::_Tidy(v36, v21, 0LL);
  wil::cloud_store::unmarshal<Windows::Data::DoNotDisturb::QuietHoursSettings>(a2, v23, a4);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v23);
  return a2;
}
