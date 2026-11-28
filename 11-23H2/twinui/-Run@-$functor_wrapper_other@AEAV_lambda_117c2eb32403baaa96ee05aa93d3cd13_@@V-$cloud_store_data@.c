/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_117c2eb32403baaa96ee05aa93d3cd13_@@V?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1803E7CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180017C3C (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180296E48 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??$call_load@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UShellHandwriting@InkAndPen@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E5478 (--$call_load@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_st.c)
 *     ??$validate_cloud_store_data_reference@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UShellHandwriting@InkAndPen@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1803E6984 (--$validate_cloud_store_data_reference@UShellHandwriting@InkAndPen@Input@Data@Windows@@@cloud_st.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_117c2eb32403baaa96ee05aa93d3cd13_ &,wil::cloud_store_data<Windows::Data::Input::InkAndPen::ShellHandwriting>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  _BYTE v10[8]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v11; // [rsp+40h] [rbp-39h]
  __int64 v12; // [rsp+48h] [rbp-31h] BYREF
  char v13; // [rsp+50h] [rbp-29h]
  char v14; // [rsp+51h] [rbp-28h]
  int v15; // [rsp+54h] [rbp-25h]
  char v16; // [rsp+58h] [rbp-21h]
  void *v17[12]; // [rsp+60h] [rbp-19h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::InkAndPen::ShellHandwriting>(
    v17,
    **(_QWORD **)(v5 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::Input::InkAndPen::ShellHandwriting>(
    *(_QWORD *)v5,
    (__int64 (__fastcall *)(__int64, _QWORD, __int64, PVOID))v10,
    (const WCHAR *)v17,
    **(_DWORD **)(v5 + 8),
    (_QWORD *)(v5 + 24));
  wil::cloud_store::validated_data_reference::~validated_data_reference(v17);
  v6 = *(_QWORD *)(a1 + 16);
  *(_BYTE *)v6 = v10[0];
  *(_QWORD *)(v6 + 8) = v11;
  v7 = v12;
  v12 = 0LL;
  v8 = *(_QWORD *)(v6 + 16);
  *(_QWORD *)(v6 + 16) = v7;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  *(_BYTE *)(v6 + 24) = v13;
  *(_BYTE *)(v6 + 25) = v14;
  *(_DWORD *)(v6 + 28) = v15;
  *(_BYTE *)(v6 + 32) = v16;
  wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v12);
  return 0LL;
}
