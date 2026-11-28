/*
 * XREFs of ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBUvalidated_data_reference@01@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@_KW4cloud_store_save_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801BE120
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_33a594ebc5bdaffadba3717196a4a8e5_@@Vcloud_store_save_result@wil@@@details@wil@@UEAAJXZ @ 0x1801C68D0 (-Run@-$functor_wrapper_other@AEAV_lambda_33a594ebc5bdaffadba3717196a4a8e5_@@Vcloud_store_save_re.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180016CD4 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x180064B30 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ?widen_string@cloud_store@wil@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@4@@Z @ 0x180065038 (-widen_string@cloud_store@wil@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z @ 0x1801BF528 (--$marshal@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=13
_QWORD *__fastcall wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        _QWORD *a2,
        const WCHAR *a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        _QWORD *a7)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  int v13; // ebx
  PVOID *v14; // rax
  PVOID v15; // rsi
  _QWORD *cloud_store; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  const WCHAR *v22; // rax
  unsigned int v23; // r8d
  const WCHAR *v24; // rax
  unsigned int v25; // r8d
  PVOID v26; // r15
  PVOID v27; // r9
  __int64 *v28; // rax
  __int64 v29; // r8
  int v30; // eax
  int v31; // eax
  const WCHAR *v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h]
  PVOID Reserved1; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  __int64 (__fastcall *v38)(__int64, _QWORD, __int64, PVOID); // [rsp+98h] [rbp-68h]
  PVOID v39; // [rsp+A0h] [rbp-60h]
  int v40[2]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v41; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER v42; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v43; // [rsp+E0h] [rbp-20h]
  HSTRING_HEADER v44; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v45; // [rsp+100h] [rbp+0h]
  HSTRING_HEADER v46; // [rsp+108h] [rbp+8h] BYREF
  __int64 v47; // [rsp+120h] [rbp+20h]
  HSTRING_HEADER v48; // [rsp+128h] [rbp+28h] BYREF
  __int64 v49; // [rsp+140h] [rbp+40h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v37 = a1;
  LODWORD(v36) = 0;
  v10 = a6;
  v11 = 1LL;
  if ( (a6 & 7) != 0 && (((a6 & 7) - 1LL) & a6 & 7) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1641LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)a4);
  v13 = 2;
  if ( (a6 & 8) != 0 )
  {
    Reserved1 = 0LL;
    v14 = &Reserved1;
    v13 = 1;
    v15 = 0LL;
  }
  else
  {
    v14 = (PVOID *)wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
                     &v33,
                     a4,
                     1LL);
    v15 = *v14;
  }
  *v14 = 0LL;
  v39 = v15;
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    LODWORD(v36) = v13;
    if ( v33 )
      (*(void (__fastcall **)(const WCHAR *, __int64, __int64))(*(_QWORD *)v33 + 16LL))(v33, v10, v11);
  }
  if ( (v13 & 1) != 0 && Reserved1 )
    (*(void (__fastcall **)(PVOID, __int64, __int64))(*(_QWORD *)Reserved1 + 16LL))(Reserved1, v10, v11);
  v34 = 0LL;
  cloud_store = wil::details::shared_cloud_store_state::get_cloud_store(*(_QWORD *)v37);
  v17 = *cloud_store;
  v38 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, PVOID))(*(_QWORD *)*cloud_store + 88LL);
  v18 = v34;
  v34 = 0LL;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  v19 = wil::cloud_store::widen_string((__int64)v40, a7);
  if ( *(_QWORD *)(v19 + 24) >= 8uLL )
    v19 = *(_QWORD *)v19;
  v33 = (const WCHAR *)v19;
  Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v48, &v33, v20)[1].Reserved.Reserved1;
  v36 = *(_QWORD *)(a4 + 128);
  v22 = a3 + 32;
  if ( *((_QWORD *)a3 + 11) >= 8uLL )
    v22 = *(const WCHAR **)v22;
  v33 = v22;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v46, &v33, v21);
  v24 = a3 + 16;
  if ( *((_QWORD *)a3 + 7) >= 8uLL )
    v24 = *(const WCHAR **)v24;
  v33 = v24;
  v26 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v44, &v33, v23)[1].Reserved.Reserved1;
  if ( *((_QWORD *)a3 + 3) >= 8uLL )
    a3 = *(const WCHAR **)a3;
  v33 = a3;
  v27 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v42, &v33, v25)[1].Reserved.Reserved1;
  v28 = *(__int64 **)(v37 + 24);
  if ( v28 )
    v29 = *v28;
  else
    v29 = 0LL;
  v30 = v38(v17, *(unsigned int *)(v37 + 16), v29, v27);
  if ( v30 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1341LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v30,
      (int)v26);
  v43 = 0LL;
  v45 = 0LL;
  v47 = 0LL;
  v49 = 0LL;
  if ( v41 >= 8 )
    std::_Deallocate<16,0>(*(char **)v40, 2 * v41 + 2);
  *a2 = 0LL;
  v31 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v34 + 48LL))(v34, a2);
  if ( v31 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      450LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v31,
      (int)v26);
  if ( v34 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  if ( v15 )
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v15 + 16LL))(v15);
  return a2;
}
