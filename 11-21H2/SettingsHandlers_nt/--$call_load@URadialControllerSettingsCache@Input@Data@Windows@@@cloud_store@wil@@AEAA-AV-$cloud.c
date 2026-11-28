/*
 * XREFs of ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801BDEA8
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_2a612656ae7d72389a5d6b12efbb124f_@@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1801C6760 (-Run@-$functor_wrapper_other@AEAV_lambda_2a612656ae7d72389a5d6b12efbb124f_@@V-$cloud_store_data@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016CD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180064B30 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180065038 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801C07A0 (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_s.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, _QWORD, __int64, PVOID),
        const WCHAR *a3,
        unsigned int a4,
        _QWORD *a5))(__int64, _QWORD, __int64, PVOID)
{
  __int64 v9; // rax
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  const char *v12; // r9
  const WCHAR *v13; // rax
  unsigned int v14; // r8d
  const WCHAR *v15; // rax
  unsigned int v16; // r8d
  PVOID v17; // r15
  PVOID v18; // r9
  __int64 *v19; // rax
  __int64 v20; // r8
  int v21; // eax
  const WCHAR *v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h]
  __int64 (__fastcall *v25)(__int64, _QWORD, __int64, PVOID); // [rsp+60h] [rbp-A0h]
  PVOID Reserved1; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+70h] [rbp-90h]
  int v28[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v29; // [rsp+90h] [rbp-70h]
  HSTRING_HEADER v30; // [rsp+98h] [rbp-68h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER v32; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v33; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v34; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v35; // [rsp+F0h] [rbp-10h]
  HSTRING_HEADER v36; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v37; // [rsp+110h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v25 = a2;
  v24 = 0LL;
  v27 = *wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)a1);
  v25 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)v27 + 72LL);
  v24 = 0LL;
  v9 = wil::cloud_store::widen_string((__int64)v28, a5);
  if ( *(_QWORD *)(v9 + 24) >= 8uLL )
    v9 = *(_QWORD *)v9;
  v23 = (const WCHAR *)v9;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, &v23, v10)[1].Reserved.Reserved1;
  if ( (a4 & 4) != 0 && (a4 & 1) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1625LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      v12);
  v13 = a3 + 32;
  if ( *((_QWORD *)a3 + 11) >= 8uLL )
    v13 = *(const WCHAR **)v13;
  v23 = v13;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v34, &v23, v11);
  v15 = a3 + 16;
  if ( *((_QWORD *)a3 + 7) >= 8uLL )
    v15 = *(const WCHAR **)v15;
  v23 = v15;
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v32, &v23, v14)[1].Reserved.Reserved1;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v23 = a3;
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v23, v16)[1].Reserved.Reserved1;
  v19 = *(__int64 **)(a1 + 24);
  if ( v19 )
    v20 = *v19;
  else
    v20 = 0LL;
  v21 = v25(v27, *(unsigned int *)(a1 + 16), v20, v18);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1249LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v21,
      (int)v17);
  v31 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  v37 = 0LL;
  if ( v29 >= 8 )
    std::_Deallocate<16,0>(*(char **)v28, 2 * v29 + 2);
  wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(a2, v24, a4);
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  return a2;
}
