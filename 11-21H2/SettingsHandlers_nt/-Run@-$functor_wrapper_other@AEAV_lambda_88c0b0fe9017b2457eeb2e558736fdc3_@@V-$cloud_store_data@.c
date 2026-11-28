/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_88c0b0fe9017b2457eeb2e558736fdc3_@@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x180060800
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$call_load@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800592D8 (--$call_load@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_d.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_88c0b0fe9017b2457eeb2e558736fdc3_ &,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::Run(
        __int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  wil::details::runtime_init_wrapper *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v9; // [rsp+20h] [rbp-48h]
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h]
  __int16 v12; // [rsp+3Ch] [rbp-2Ch]
  __int64 v13; // [rsp+40h] [rbp-28h]
  __int64 v14; // [rsp+48h] [rbp-20h]
  char v15; // [rsp+50h] [rbp-18h]
  char v16; // [rsp+51h] [rbp-17h]
  char v17; // [rsp+52h] [rbp-16h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = RoInitialize(1LL);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      144LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v3,
      v9);
  wil::cloud_store::call_load<Windows::Data::BlueLightReduction::Settings>(
    v2,
    (__int64 (__fastcall *)(__int64, _QWORD, __int64, PVOID))&v10,
    (const WCHAR *)(v2 + 40),
    *(_DWORD *)(v2 + 136));
  RoUninitialize(v4);
  v5 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)v5 = v10;
  *(_DWORD *)(v5 + 8) = v11;
  *(_WORD *)(v5 + 12) = v12;
  *(_QWORD *)(v5 + 16) = v13;
  v6 = v14;
  v14 = 0LL;
  v7 = *(_QWORD *)(v5 + 24);
  *(_QWORD *)(v5 + 24) = v6;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  *(_BYTE *)(v5 + 32) = v15;
  *(_BYTE *)(v5 + 33) = v16;
  *(_BYTE *)(v5 + 34) = v17;
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return 0LL;
}
