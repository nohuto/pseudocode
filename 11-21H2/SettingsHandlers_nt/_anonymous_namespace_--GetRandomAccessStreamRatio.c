/*
 * XREFs of _anonymous_namespace_::GetRandomAccessStreamRatio @ 0x18012C908
 * Callers:
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x18012D854 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     _o_ceil_0 @ 0x18000FEEC (_o_ceil_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHCreateStringBindCtx@@YAJPEAUIBindCtx@@PEBG1PEAPEAU1@@Z @ 0x18012E328 (-SHCreateStringBindCtx@@YAJPEAUIBindCtx@@PEBG1PEAPEAU1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
struct IBindCtx *__fastcall anonymous_namespace_::GetRandomAccessStreamRatio(
        struct IBindCtx *a1,
        const WCHAR *a2,
        __int64 a3,
        float *a4,
        unsigned __int16 *a5)
{
  IBindCtx *v8; // rdx
  int v9; // eax
  HRESULT v10; // eax
  void *v11; // rcx
  HRESULT v12; // eax
  int v13; // eax
  float v14; // xmm0_4
  double v15; // xmm6_8
  double v16; // xmm0_8
  int v17; // edi
  double v18; // xmm0_8
  __int64 v19; // rax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v24; // [rsp+28h] [rbp-51h]
  int v25; // [rsp+28h] [rbp-51h]
  void *ppv; // [rsp+58h] [rbp-21h] BYREF
  __int64 v27; // [rsp+60h] [rbp-19h]
  IBindCtx *pbc; // [rsp+68h] [rbp-11h] BYREF
  int v29; // [rsp+70h] [rbp-9h] BYREF
  int v30; // [rsp+74h] [rbp-5h] BYREF
  __int64 v31; // [rsp+78h] [rbp-1h]
  __int64 v32; // [rsp+80h] [rbp+7h] BYREF
  __int64 v33; // [rsp+88h] [rbp+Fh] BYREF
  LPVOID v34; // [rsp+90h] [rbp+17h] BYREF
  __int64 v35; // [rsp+98h] [rbp+1Fh]
  __int64 v36; // [rsp+A0h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+57h]

  v31 = a3;
  v8 = 0LL;
  pbc = 0LL;
  if ( a5 && *a5 )
  {
    pbc = 0LL;
    v9 = SHCreateStringBindCtx(a1, 0LL, a5, &pbc);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        83LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v9,
        v24);
    v8 = pbc;
  }
  ppv = 0LL;
  v10 = SHCreateItemFromParsingName(a2, v8, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &ppv);
  if ( v10 < 0 )
  {
    v11 = ppv;
    ppv = 0LL;
    if ( v11 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
    v10 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0, a2, &GUID_8a322201_0a87_46c1_9c77_7620e0cc5bbc, &ppv);
  }
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      93LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v10,
      v24);
  v34 = 0LL;
  v12 = CoCreateInstance(
          &CLSID_ImageSanitizationValidator,
          0LL,
          0x17u,
          &GUID_3a05b5ea_527e_4c9b_ba53_58aca78d0b56,
          &v34);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      97LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v12,
      v25);
  v32 = 0LL;
  v13 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64 *))(*(_QWORD *)v34 + 24LL))(v34, a2, &v32);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      99LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v13,
      v25);
  v14 = *((float *)&v31 + 1);
  if ( *((float *)&v31 + 1) <= *(float *)&v31 )
    v14 = *(float *)&v31;
  v15 = v14;
  v16 = (double)(int)v32 * v14;
  o_ceil_0();
  v17 = (int)v16;
  LODWORD(v35) = (int)v16;
  v18 = (double)SHIDWORD(v32) * v15;
  o_ceil_0();
  HIDWORD(v35) = (int)v18;
  v27 = 0LL;
  v36 = 0LL;
  v30 = 0;
  v29 = 0;
  v19 = *(_QWORD *)ppv;
  v27 = 0LL;
  v20 = (*(__int64 (__fastcall **)(void *, __int64, __int64, int *))(v19 + 48))(ppv, v35, 264LL, &v30);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      112LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v20,
      (int)&v29);
  v33 = 0LL;
  v21 = CreateRandomAccessStreamOverStream(v27, 0LL, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v33);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      115LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v21,
      (int)&v29);
  *a4 = (float)v17;
  a4[1] = (float)(int)v18;
  a1->__vftable = 0LL;
  v22 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IBindCtx *))v33)(
          v33,
          &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
          a1);
  if ( v22 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      6136LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v22,
      (int)&v29);
  if ( v33 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  if ( v27 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  if ( v34 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v34 + 16LL))(v34);
  if ( ppv )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  if ( pbc )
    ((void (__fastcall *)(IBindCtx *))pbc->Release)(pbc);
  return a1;
}
