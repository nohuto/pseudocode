/*
 * XREFs of ??R_lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_@@QEAA@XZ @ 0x1800CEE9C
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_ec69d4d4f4b67faf2d547686ec1c2ffc_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1800D0AF0 (-Run@-$functor_wrapper_other@AEAV_lambda_ec69d4d4f4b67faf2d547686ec1c2ffc_@@Vcloud_store_save_re.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB38 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5C74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180146DA4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x180296E48 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1802A0148 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??$call_save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1803E56C8 (--$call_save@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_s.c)
 *     ??$validate_cloud_store_data_reference@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1803E68A0 (--$validate_cloud_store_data_reference@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@cloud.c)
 */

__int64 __fastcall _lambda_e46f9deb415b4cf7bc2ecb69e7c8cb7f_::operator()(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // r15
  __int64 v8; // rcx
  __int64 cloud_store; // rax
  unsigned int v10; // r8d
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, PVOID, __int64 *); // rbx
  const WCHAR *v13; // rdx
  HSTRING_HEADER *v14; // rax
  int v15; // eax
  int v17; // [rsp+20h] [rbp-89h]
  __int64 v18; // [rsp+40h] [rbp-69h] BYREF
  const WCHAR *v19; // [rsp+48h] [rbp-61h] BYREF
  _BYTE v20[64]; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v21[4]; // [rsp+90h] [rbp-19h] BYREF
  HSTRING_HEADER v22; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v6 = a1[1];
  if ( !*(_BYTE *)(v6 + 104) && (*(_BYTE *)a1[3] & 0x10) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x598,
      (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
    v20,
    *(_QWORD *)a1[2]);
  v8 = *(_QWORD *)a1[4];
  v18 = v8;
  if ( !v8 )
  {
    cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)*a1);
    v11 = *(_QWORD *)cloud_store;
    v12 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(**(_QWORD **)cloud_store + 136LL);
    v13 = (const WCHAR *)v21;
    if ( v21[3] >= 8uLL )
      v13 = (const WCHAR *)v21[0];
    v19 = v13;
    v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v19, v10);
    v15 = v12(v11, v14[1].Reserved.Reserved1, &v18);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x59D,
        (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v15,
        v17);
    v8 = v18;
  }
  wil::cloud_store::call_save<Windows::Data::Input::InkAndPen::InkPlatformSettings>(
    *a1,
    a2,
    v20,
    v6,
    v8,
    *(_DWORD *)a1[3],
    a1[5]);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v20);
  return a2;
}
