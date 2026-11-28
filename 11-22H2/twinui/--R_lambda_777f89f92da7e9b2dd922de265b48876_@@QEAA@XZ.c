/*
 * XREFs of ??R_lambda_777f89f92da7e9b2dd922de265b48876_@@QEAA@XZ @ 0x1800CF214
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_e5dacee8896a92dccf757a5eb24ee110_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1800D1130 (-Run@-$functor_wrapper_other@AEAV_lambda_e5dacee8896a92dccf757a5eb24ee110_@@Vcloud_store_save_re.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$call_save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CB524 (--$call_save@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AVcloud_store.c)
 *     ??$validate_cloud_store_data_reference@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800CE2DC (--$validate_cloud_store_data_reference@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_sto.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801472F4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1802973B8 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1802A06B8 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 */

wil::cloud_store_save_result *__fastcall _lambda_777f89f92da7e9b2dd922de265b48876_::operator()(
        __int64 a1,
        wil::cloud_store_save_result *a2,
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
  WCHAR v20[32]; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v21[4]; // [rsp+90h] [rbp-19h] BYREF
  HSTRING_HEADER v22; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v6 = *(_QWORD *)(a1 + 8);
  if ( !*(_BYTE *)(v6 + 72) && (**(_BYTE **)(a1 + 24) & 0x10) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x598,
      (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietHoursSettings>(
    (__int64)v20,
    **(_QWORD **)(a1 + 16),
    a3,
    a4);
  v8 = **(_QWORD **)(a1 + 32);
  v18 = v8;
  if ( !v8 )
  {
    cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(**(_QWORD **)a1);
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
  wil::cloud_store::call_save<Windows::Data::DoNotDisturb::QuietHoursSettings>(
    *(_QWORD *)a1,
    a2,
    v20,
    v6,
    v8,
    **(_DWORD **)(a1 + 24),
    *(_QWORD *)(a1 + 40));
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v20);
  return a2;
}
