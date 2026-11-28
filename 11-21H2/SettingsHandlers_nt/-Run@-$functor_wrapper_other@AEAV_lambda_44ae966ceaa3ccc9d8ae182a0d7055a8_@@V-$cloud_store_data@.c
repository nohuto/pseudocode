/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1801C6980
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801BDC30 (--$call_load@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1801C2B40 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ??4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801C3054 (--4RadialControllerSettings@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_ &,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::Run(
        __int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  wil::details::runtime_init_wrapper *v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  int v9; // [rsp+20h] [rbp-B8h]
  _BYTE v10[120]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+A8h] [rbp-30h]
  __int64 v12; // [rsp+B0h] [rbp-28h]
  char v13; // [rsp+B8h] [rbp-20h]
  char v14; // [rsp+B9h] [rbp-1Fh]
  char v15; // [rsp+BAh] [rbp-1Eh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = RoInitialize(1LL);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      144LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v3,
      v9);
  wil::cloud_store::call_load<Windows::Data::Input::RadialControllerSettings>(
    v2,
    (__int64 (__fastcall *)(__int64, _QWORD, __int64, PVOID))v10,
    (const WCHAR *)(v2 + 40),
    *(_DWORD *)(v2 + 136),
    (_QWORD *)(v2 + 144));
  RoUninitialize(v4);
  v5 = *(_QWORD *)(a1 + 16);
  Windows::Data::Input::RadialControllerSettings::operator=(v5, (__int64)v10);
  *(_QWORD *)(v5 + 120) = v11;
  v6 = v12;
  v12 = 0LL;
  v7 = *(_QWORD *)(v5 + 128);
  *(_QWORD *)(v5 + 128) = v6;
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  *(_BYTE *)(v5 + 136) = v13;
  *(_BYTE *)(v5 + 137) = v14;
  *(_BYTE *)(v5 + 138) = v15;
  if ( v12 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings((Windows::Data::Input::RadialControllerSettings *)v10);
  return 0LL;
}
