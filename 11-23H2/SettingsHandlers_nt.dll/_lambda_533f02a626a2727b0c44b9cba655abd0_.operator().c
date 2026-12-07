/*
 * XREFs of ??R_lambda_533f02a626a2727b0c44b9cba655abd0_@@QEAA@XZ
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_428b5cbcaa44c121df63c501bea78913_@@V?$task@Vcloud_store_save_result@wil@@@Concurrency@@@details@wil@@UEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$?0V_lambda_336c7c013729acc4832deb5947c61f37_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_336c7c013729acc4832deb5947c61f37_@@@Z
 *     ??$validate_cloud_store_data_reference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@Platform@Data@Windows@@@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     ??0_lambda_2740560c2731d8388857367f6c05775b_@@QEAA@AEBV0@@Z
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@$$QEAU012@@Z
 *     ??1_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@XZ
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall _lambda_533f02a626a2727b0c44b9cba655abd0_::operator()(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // r12
  __int64 *cloud_store; // rax
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, PVOID, __int64 *); // rbx
  int *v11; // rdx
  HSTRING_HEADER *v12; // rax
  int v13; // eax
  int *v14; // rbx
  int v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  _OWORD v18[2]; // [rsp+38h] [rbp-C8h] BYREF
  char v19; // [rsp+58h] [rbp-A8h]
  _BYTE v20[224]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+140h] [rbp+40h] BYREF
  __int128 v22; // [rsp+150h] [rbp+50h]
  _QWORD v23[8]; // [rsp+160h] [rbp+60h] BYREF
  int v24[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int64 v25; // [rsp+1B8h] [rbp+B8h]
  _QWORD v26[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  int v27; // [rsp+1D0h] [rbp+D0h]
  __int64 v28; // [rsp+1D8h] [rbp+D8h]
  __int64 v29; // [rsp+1E0h] [rbp+E0h]
  _QWORD v30[12]; // [rsp+1E8h] [rbp+E8h] BYREF
  _BYTE v31[40]; // [rsp+248h] [rbp+148h] BYREF
  __int64 v32; // [rsp+270h] [rbp+170h]
  int v33; // [rsp+278h] [rbp+178h]
  _QWORD v34[4]; // [rsp+280h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *(_QWORD *)v16 = a2;
  v6 = *(_QWORD *)(a1 + 40);
  if ( !*(_BYTE *)(v6 + 32) && (**(_BYTE **)(a1 + 56) & 0x10) == 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1456LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      a4);
  }
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>(
    v23,
    **(_QWORD ***)(a1 + 48),
    a3,
    a4);
  v17 = **(_QWORD **)(a1 + 64);
  if ( !v17 )
  {
    cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
    v9 = *cloud_store;
    v10 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)*cloud_store + 136LL);
    v11 = v24;
    if ( v25 >= 8 )
    {
      v11 = *(int **)v24;
    }
    *(_QWORD *)v16 = v11;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((HSTRING_HEADER *)&v21, (const WCHAR **)v16);
    v13 = v10(v9, v12[1].Reserved.Reserved1, &v17);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1461LL,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        (const char *)(unsigned int)v13,
        v16[0]);
    }
  }
  v14 = *(int **)(a1 + 56);
  v26[0] = *(_QWORD *)a1;
  v26[1] = *(_QWORD *)(a1 + 8);
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  v27 = *(_DWORD *)(a1 + 16);
  v28 = *(_QWORD *)(a1 + 24);
  v29 = *(_QWORD *)(a1 + 32);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  wil::cloud_store::validated_data_reference::validated_data_reference(v30, (__int64)v23);
  wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
    (__int64)v31,
    v6);
  v32 = v17;
  v33 = *v14;
  std::string::string(v34, *(_QWORD *)(a1 + 72));
  *(_QWORD *)&v21 = retaddr;
  *((_QWORD *)&v21 + 1) = "onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h";
  *(_QWORD *)&v22 = "SaveAsync";
  WORD4(v22) = 1463;
  v18[0] = v21;
  v18[1] = v22;
  v19 = 0;
  _lambda_2740560c2731d8388857367f6c05775b_::_lambda_2740560c2731d8388857367f6c05775b_(
    (_lambda_2740560c2731d8388857367f6c05775b_ *)v20,
    (const struct _lambda_2740560c2731d8388857367f6c05775b_ *)v26);
  Concurrency::task<wil::cloud_store_save_result>::task<wil::cloud_store_save_result>(a2, (__int64)v18);
  _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::~_lambda_a43da51a4db1976b8cf7c7bbb62121fb_((_lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *)v26);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v23);
  return a2;
}
