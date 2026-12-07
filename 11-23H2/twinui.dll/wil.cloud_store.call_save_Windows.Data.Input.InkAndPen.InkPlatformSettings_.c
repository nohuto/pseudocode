/*
 * XREFs of ??$call_save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 * Callers:
 *     ??R_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@QEAA@XZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$marshal@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@@Z
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     ?convert_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
wil::cloud_store_save_result *__fastcall wil::cloud_store::call_save<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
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
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v13; // rcx
  __int64 *v14; // rax
  const WCHAR *v15; // rax
  const WCHAR *v16; // rax
  PVOID Reserved1; // rbx
  PVOID v18; // r9
  __int64 *v19; // rax
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // r8
  int *v23; // r9
  const WCHAR *v25; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v27; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int64 v29; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v30)(__int64, _QWORD, __int64, PVOID); // [rsp+98h] [rbp-68h]
  __int64 v31; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING_HEADER v32; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v34; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v35; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v36; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v37; // [rsp+100h] [rbp+0h]
  HSTRING_HEADER v38; // [rsp+108h] [rbp+8h] BYREF
  __int64 v39; // [rsp+120h] [rbp+20h]
  const void *v40[4]; // [rsp+128h] [rbp+28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v8 = a3;
  v28 = a1;
  v10 = 0LL;
  LODWORD(v26) = 0;
  wil::cloud_store::convert_cloud_store_save_options(a6, (__int64)a2, a3, (const char *)a4);
  if ( (a6 & 8) != 0 )
  {
    v26 = 0LL;
    v11 = &v26;
    v12 = 1;
  }
  else
  {
    v11 = wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>>(
            &v25,
            a4);
    v12 = 2;
    v10 = *v11;
  }
  *v11 = 0LL;
  v31 = v10;
  if ( (v12 & 2) != 0 )
  {
    v12 &= ~2u;
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v25);
  }
  if ( (v12 & 1) != 0 )
  {
    wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v26);
  }
  v27 = 0LL;
  v29 = *wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)v28);
  v30 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)v29 + 88LL);
  v13 = v27;
  v27 = 0LL;
  if ( v13 )
  {
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = wil::cloud_store::widen_string((__int64 *)v40, a7);
  if ( (unsigned __int64)v14[3] >= 8 )
  {
    v14 = (__int64 *)*v14;
  }
  v25 = (const WCHAR *)v14;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v38, &v25);
  v26 = *(_QWORD *)(a4 + 88);
  v15 = (const WCHAR *)(v8 + 64);
  if ( *(_QWORD *)(v8 + 88) >= 8uLL )
  {
    v15 = *(const WCHAR **)v15;
  }
  v25 = v15;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, &v25);
  v16 = (const WCHAR *)(v8 + 32);
  if ( *(_QWORD *)(v8 + 56) >= 8uLL )
  {
    v16 = *(const WCHAR **)v16;
  }
  v25 = v16;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &v25)[1].Reserved.Reserved1;
  if ( *(_QWORD *)(v8 + 24) >= 8uLL )
  {
    v8 = *(_QWORD *)v8;
  }
  v25 = (const WCHAR *)v8;
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, &v25)[1].Reserved.Reserved1;
  v19 = *(__int64 **)(v28 + 24);
  if ( v19 )
  {
    v20 = *v19;
  }
  else
  {
    v20 = 0LL;
  }
  v21 = v30(v29, *(unsigned int *)(v28 + 16), v20, v18);
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1504LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v21,
      (int)Reserved1);
  }
  v33 = 0LL;
  v35 = 0LL;
  v37 = 0LL;
  v39 = 0LL;
  std::wstring::_Tidy(v40, 1, 0LL);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v27, v22, v23);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>((__int64 *)&v27);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v31);
  return a2;
}
