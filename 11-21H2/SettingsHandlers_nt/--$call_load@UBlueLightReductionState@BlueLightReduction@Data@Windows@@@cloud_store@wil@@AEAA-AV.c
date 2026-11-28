/*
 * XREFs of ??$call_load@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180059060
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_390057d59b9cd822e51db7ac4e667149_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x180060660 (-Run@-$functor_wrapper_other@AEAV_lambda_390057d59b9cd822e51db7ac4e667149_@@V-$cloud_store_data@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016CD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180059DE4 (--$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180064B30 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180065038 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 (__fastcall *__fastcall wil::cloud_store::call_load<Windows::Data::BlueLightReduction::BlueLightReductionState>(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, _QWORD, __int64, PVOID),
        const WCHAR *a3,
        unsigned int a4))(__int64, _QWORD, __int64, PVOID)
{
  __int64 v8; // rax
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  const char *v11; // r9
  const WCHAR *v12; // rax
  unsigned int v13; // r8d
  const WCHAR *v14; // rax
  unsigned int v15; // r8d
  PVOID v16; // r15
  PVOID v17; // r9
  __int64 *v18; // rax
  __int64 v19; // r8
  int v20; // eax
  const WCHAR *v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h]
  __int64 (__fastcall *v24)(__int64, _QWORD, __int64, PVOID); // [rsp+60h] [rbp-A0h]
  PVOID Reserved1; // [rsp+68h] [rbp-98h]
  __int64 v26; // [rsp+70h] [rbp-90h]
  int v27[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v28; // [rsp+90h] [rbp-70h]
  HSTRING_HEADER v29; // [rsp+98h] [rbp-68h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER v31; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v32; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v33; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-10h]
  HSTRING_HEADER v35; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v36; // [rsp+110h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v24 = a2;
  v23 = 0LL;
  v26 = *(_QWORD *)wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v24 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)v26 + 72LL);
  v23 = 0LL;
  v8 = wil::cloud_store::widen_string((int)v27);
  if ( *(_QWORD *)(v8 + 24) >= 8uLL )
    v8 = *(_QWORD *)v8;
  v22 = (const WCHAR *)v8;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, &v22, v9)[1].Reserved.Reserved1;
  if ( (a4 & 4) != 0 && (a4 & 1) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1625LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      v11);
  v12 = a3 + 32;
  if ( *((_QWORD *)a3 + 11) >= 8uLL )
    v12 = *(const WCHAR **)v12;
  v22 = v12;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, &v22, v10);
  v14 = a3 + 16;
  if ( *((_QWORD *)a3 + 7) >= 8uLL )
    v14 = *(const WCHAR **)v14;
  v22 = v14;
  v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, &v22, v13)[1].Reserved.Reserved1;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v22 = a3;
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v22, v15)[1].Reserved.Reserved1;
  v18 = *(__int64 **)(a1 + 24);
  if ( v18 )
    v19 = *v18;
  else
    v19 = 0LL;
  v20 = v24(v26, *(unsigned int *)(a1 + 16), v19, v17);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1249LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v20,
      (int)v16);
  v30 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  if ( v28 >= 8 )
    std::_Deallocate<16,0>(*(char **)v27, 2 * v28 + 2);
  wil::cloud_store::unmarshal<Windows::Data::BlueLightReduction::BlueLightReductionState>(a2, v23, a4);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  return a2;
}
