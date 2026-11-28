/*
 * XREFs of ??R_lambda_2336408b976eac0df1e8ee331e93cd31_@@QEAA?AV?$task@Vcloud_store_save_result@wil@@@Concurrency@@XZ @ 0x1800DD994
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_630c1514b2393a5146e8e23b2a7d7b55_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ @ 0x1800DF880 (-Run@-$functor_wrapper_other@AEAV_lambda_630c1514b2393a5146e8e23b2a7d7b55_@@V-$task@Vcloud_store.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016CD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005AB58 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x18005CCC0 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180064B30 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??$?0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@Z @ 0x1800DACEC (--$-0V_lambda_488a2379e7ac30262845dd5c45e1054b_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@ULunarCalendar@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800DCC88 (--$validate_cloud_store_data_reference@ULunarCalendar@Data@Windows@@@cloud_store@wil@@CA-AUvalid.c)
 *     ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z @ 0x1800DCE80 (--0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z.c)
 *     ??1_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@XZ @ 0x1800DD1E4 (--1_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
Concurrency::details::_Task_impl_base **__fastcall _lambda_2336408b976eac0df1e8ee331e93cd31_::operator()(
        __int64 a1,
        Concurrency::details::_Task_impl_base **a2,
        __int64 a3,
        const char *a4)
{
  int *v6; // r14
  _QWORD *cloud_store; // rax
  unsigned int v8; // r8d
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, PVOID, __int64 *); // rbx
  int *v11; // rdx
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  int *v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rcx
  int v18[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v20[2]; // [rsp+30h] [rbp-D0h] BYREF
  char v21; // [rsp+50h] [rbp-B0h]
  _BYTE v22[216]; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+130h] [rbp+30h] BYREF
  __int128 v24; // [rsp+140h] [rbp+40h]
  _QWORD v25[2]; // [rsp+150h] [rbp+50h] BYREF
  int v26; // [rsp+160h] [rbp+60h]
  __int64 v27; // [rsp+168h] [rbp+68h]
  __int64 v28; // [rsp+170h] [rbp+70h]
  _QWORD v29[4]; // [rsp+178h] [rbp+78h] BYREF
  _QWORD v30[4]; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v31[4]; // [rsp+1B8h] [rbp+B8h] BYREF
  int v32; // [rsp+1D8h] [rbp+D8h]
  __int64 v33; // [rsp+1E0h] [rbp+E0h]
  __int64 v34; // [rsp+1E8h] [rbp+E8h]
  char v35; // [rsp+1F0h] [rbp+F0h]
  char v36; // [rsp+1F1h] [rbp+F1h]
  char v37; // [rsp+1F2h] [rbp+F2h]
  __int64 v38; // [rsp+1F8h] [rbp+F8h]
  int v39; // [rsp+200h] [rbp+100h]
  _QWORD v40[5]; // [rsp+208h] [rbp+108h] BYREF
  char *v41[4]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v42[32]; // [rsp+250h] [rbp+150h] BYREF
  int v43[2]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int64 v44; // [rsp+288h] [rbp+188h]
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *(_QWORD *)v18 = a2;
  v6 = *(int **)(a1 + 40);
  if ( !*((_BYTE *)v6 + 26) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1293LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::LunarCalendar>(
    v41,
    **(_QWORD ***)(a1 + 48),
    a3,
    a4);
  v19 = **(_QWORD **)(a1 + 64);
  if ( !v19 )
  {
    cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
    v9 = *cloud_store;
    v10 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)*cloud_store + 136LL);
    v11 = v43;
    if ( v44 >= 8 )
      v11 = *(int **)v43;
    *(_QWORD *)v18 = v11;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&v23, (const WCHAR **)v18, v8);
    v13 = v10(v9, v12[1].Reserved.Reserved1, &v19);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1298LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v13,
        v18[0]);
  }
  v14 = *(int **)(a1 + 56);
  v15 = *(_QWORD *)(a1 + 72);
  v25[0] = *(_QWORD *)a1;
  v25[1] = *(_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v26 = *(_DWORD *)(a1 + 16);
  v27 = *(_QWORD *)(a1 + 24);
  v28 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)v18 = v29;
  std::wstring::wstring(v29, (__int64)v41);
  std::wstring::wstring(v30, (__int64)v42);
  std::wstring::wstring(v31, (__int64)v43);
  v32 = *v6;
  v33 = *((_QWORD *)v6 + 1);
  v16 = *((_QWORD *)v6 + 2);
  v34 = v16;
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
  v35 = *((_BYTE *)v6 + 24);
  v36 = *((_BYTE *)v6 + 25);
  v37 = *((_BYTE *)v6 + 26);
  v38 = v19;
  v39 = *v14;
  std::string::string(v40, v15);
  *(_QWORD *)&v23 = retaddr;
  *((_QWORD *)&v23 + 1) = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v24 = "SaveAsync";
  WORD4(v24) = 1300;
  v20[0] = v23;
  v20[1] = v24;
  v21 = 0;
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
    (_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)v22,
    (const struct _lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)v25);
  Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(a2, (__int64)v20);
  _lambda_fb44d0920ac0e1870d6ed40e337554fa_::~_lambda_fb44d0920ac0e1870d6ed40e337554fa_((_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *)v25);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v41);
  return a2;
}
