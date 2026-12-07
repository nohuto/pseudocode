/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_load@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$validate_cloud_store_data_reference@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@Platform@Data@Windows@@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??4?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_ &,wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  _BYTE v7[24]; // [rsp+40h] [rbp-E8h] BYREF
  const void *v8; // [rsp+58h] [rbp-D0h] BYREF
  __int64 v9[3]; // [rsp+98h] [rbp-90h] BYREF
  const void *v10[12]; // [rsp+B0h] [rbp-78h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
    (__int64 *)v10,
    **(_QWORD ***)(v5 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
    *(_QWORD *)v5,
    (__int64)v7,
    (const WCHAR *)v10,
    **(_DWORD **)(v5 + 8),
    (_QWORD *)(v5 + 24));
  wil::cloud_store::validated_data_reference::~validated_data_reference(v10);
  wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>::operator=(
    *(_QWORD *)(a1 + 16),
    (__int64)v7);
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(v9);
  std::wstring::_Tidy(&v8, 1, 0LL);
  return 0LL;
}
