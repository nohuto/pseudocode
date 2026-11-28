/*
 * XREFs of ??$call_save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E56C8
 * Callers:
 *     ??R_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@QEAA@XZ @ 0x1800CEE9C (--R_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@QEAA@XZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1802296D0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1802A0148 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x1802A084C (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??$marshal@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@@Z @ 0x1803E5D18 (--$marshal@V-$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@cloud_s.c)
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x1803E6B44 (--0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@.c)
 *     ?convert_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x1803E864C (-convert_cloud_store_save_options@cloud_store@wil@@CA-AW4SaveOptions@Cloud@Storage@Internal@Wind.c)
 */

// Hidden C++ exception states: #wind=10
wil::cloud_store_save_result *__fastcall wil::cloud_store::call_save<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
        __int64 a1,
        wil::cloud_store_save_result *a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        _QWORD *a7)
{
  __int64 v10; // r14
  __int64 *v11; // rax
  char v12; // bl
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v13; // rcx
  const WCHAR *v14; // rax
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  const WCHAR *v17; // rax
  unsigned int v18; // r8d
  const WCHAR *v19; // rax
  PVOID Reserved1; // rbx
  unsigned int v21; // r8d
  PVOID v22; // r9
  __int64 *v23; // rax
  __int64 v24; // r8
  int v25; // eax
  const WCHAR *v27; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+78h] [rbp-88h] BYREF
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
  void *v42[4]; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v30 = a1;
  v10 = 0LL;
  LODWORD(v28) = 0;
  wil::cloud_store::convert_cloud_store_save_options(a6);
  if ( (a6 & 8) != 0 )
  {
    v28 = 0LL;
    v11 = &v28;
    v12 = 1;
  }
  else
  {
    v11 = (__int64 *)wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>>(
                       &v27,
                       a4);
    v12 = 2;
    v10 = *v11;
  }
  *v11 = 0LL;
  v33 = v10;
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v27);
  }
  if ( (v12 & 1) != 0 )
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v28);
  v29 = 0LL;
  v31 = *wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)v30);
  v32 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)v31 + 88LL);
  v13 = v29;
  v29 = 0LL;
  if ( v13 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v13 + 16LL))(v13);
  v14 = (const WCHAR *)wil::cloud_store::widen_string(v42, a7);
  if ( *((_QWORD *)v14 + 3) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  v27 = v14;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v40, &v27, v15);
  v28 = *(_QWORD *)(a4 + 88);
  v17 = a3 + 32;
  if ( *((_QWORD *)a3 + 11) >= 8uLL )
    v17 = *(const WCHAR **)v17;
  v27 = v17;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, &v27, v16);
  v19 = a3 + 16;
  if ( *((_QWORD *)a3 + 7) >= 8uLL )
    v19 = *(const WCHAR **)v19;
  v27 = v19;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, &v27, v18)[1].Reserved.Reserved1;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v27 = a3;
  v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &v27, v21)[1].Reserved.Reserved1;
  v23 = *(__int64 **)(v30 + 24);
  if ( v23 )
    v24 = *v23;
  else
    v24 = 0LL;
  v25 = v32(v31, *(unsigned int *)(v30 + 16), v24, v22);
  if ( v25 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5E0,
      (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v25,
      (int)Reserved1);
  v35 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  std::wstring::_Tidy(v42, 1, 0LL);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v29);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v29);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v33);
  return a2;
}
