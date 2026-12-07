/*
 * XREFs of ??R_lambda_4b0cf92e9c196f6155c2274c4fef5b26_@@QEAA@XZ
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_646b34573207c820933bfcd842f55e65_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$call_save@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$validate_cloud_store_data_reference@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietMoment@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@@Z
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
wil::cloud_store_save_result *__fastcall _lambda_4b0cf92e9c196f6155c2274c4fef5b26_::operator()(
        __int64 a1,
        wil::cloud_store_save_result *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // r15
  __int64 v8; // rcx
  __int64 *cloud_store; // rax
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(__int64, PVOID, __int64 *); // rbx
  const WCHAR *v12; // rdx
  HSTRING_HEADER *v13; // rax
  int v14; // eax
  int v16; // [rsp+20h] [rbp-89h]
  __int64 v17; // [rsp+40h] [rbp-69h] BYREF
  const WCHAR *v18; // [rsp+48h] [rbp-61h] BYREF
  const void *v19[8]; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v20[4]; // [rsp+90h] [rbp-19h] BYREF
  HSTRING_HEADER v21; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v6 = *(_QWORD *)(a1 + 8);
  if ( !*(_BYTE *)(v6 + 96) && (**(_BYTE **)(a1 + 24) & 0x10) == 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1432LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  }
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietMoment>(
    (__int64 *)v19,
    **(_QWORD ***)(a1 + 16),
    a3,
    a4);
  v8 = **(_QWORD **)(a1 + 32);
  v17 = v8;
  if ( !v8 )
  {
    cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(**(_QWORD **)a1);
    v10 = *cloud_store;
    v11 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)*cloud_store + 136LL);
    v12 = (const WCHAR *)v20;
    if ( v20[3] >= 8uLL )
    {
      v12 = (const WCHAR *)v20[0];
    }
    v18 = v12;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v18);
    v14 = v11(v10, v13[1].Reserved.Reserved1, &v17);
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1437LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v14,
        v16);
    }
    v8 = v17;
  }
  wil::cloud_store::call_save<Windows::Data::DoNotDisturb::QuietMoment>(
    *(_QWORD *)a1,
    a2,
    (__int64)v19,
    v6,
    v8,
    **(_DWORD **)(a1 + 24),
    *(_QWORD **)(a1 + 40));
  wil::cloud_store::validated_data_reference::~validated_data_reference(v19);
  return a2;
}
