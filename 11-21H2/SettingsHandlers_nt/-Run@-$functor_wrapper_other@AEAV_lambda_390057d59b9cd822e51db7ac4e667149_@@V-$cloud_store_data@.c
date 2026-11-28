/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_390057d59b9cd822e51db7ac4e667149_@@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x180060660
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$call_load@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180059060 (--$call_load@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@AEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_390057d59b9cd822e51db7ac4e667149_ &,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>::Run(
        __int64 a1)
{
  __int64 v2; // rdi
  int v3; // eax
  wil::details::runtime_init_wrapper *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v9; // [rsp+20h] [rbp-58h]
  __int128 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+48h] [rbp-30h]
  __int64 v13; // [rsp+50h] [rbp-28h]
  char v14; // [rsp+58h] [rbp-20h]
  char v15; // [rsp+59h] [rbp-1Fh]
  char v16; // [rsp+5Ah] [rbp-1Eh]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = RoInitialize(1LL);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      144LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v3,
      v9);
  wil::cloud_store::call_load<Windows::Data::BlueLightReduction::BlueLightReductionState>(
    v2,
    (__int64 (__fastcall *)(__int64, _QWORD, __int64, PVOID))&v10,
    (const WCHAR *)(v2 + 40),
    *(_DWORD *)(v2 + 136));
  RoUninitialize(v4);
  v5 = *(_QWORD *)(a1 + 16);
  *(_OWORD *)v5 = v10;
  *(_QWORD *)(v5 + 16) = v11;
  *(_QWORD *)(v5 + 24) = v12;
  v6 = v13;
  v13 = 0LL;
  v7 = *(_QWORD *)(v5 + 32);
  *(_QWORD *)(v5 + 32) = v6;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  *(_BYTE *)(v5 + 40) = v14;
  *(_BYTE *)(v5 + 41) = v15;
  *(_BYTE *)(v5 + 42) = v16;
  if ( v13 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  return 0LL;
}
