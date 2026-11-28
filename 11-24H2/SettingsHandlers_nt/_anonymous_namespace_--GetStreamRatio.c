/*
 * XREFs of _anonymous_namespace_::GetStreamRatio @ 0x1801B9648
 * Callers:
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x1801BA388 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$com_ptr_t@UIWICBitmapDecoder@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005A294 (--1-$com_ptr_t@UIWICBitmapDecoder@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _o_ceil_0 @ 0x18005EB2C (_o_ceil_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x1801B7E08 (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_JxlPreviewImageDimensions@@@details@wil@@QEAA_NXZ @ 0x1801BBBC8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_JxlPreviewImageDimensions@@@detai.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=13
_QWORD *__fastcall anonymous_namespace_::GetStreamRatio(_QWORD *a1, const WCHAR *a2, __int64 a3, float *a4, LPVOID a5)
{
  IBindCtx *v8; // rdx
  int v9; // eax
  HRESULT v10; // eax
  void *v11; // rcx
  HRESULT v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  HRESULT v18; // eax
  int v19; // eax
  float v20; // xmm0_4
  double v21; // xmm6_8
  double v22; // xmm0_8
  int v23; // ebx
  double v24; // xmm0_8
  void *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  int v29; // [rsp+28h] [rbp-71h]
  int v30; // [rsp+28h] [rbp-71h]
  int v31; // [rsp+28h] [rbp-71h]
  unsigned __int64 v32; // [rsp+58h] [rbp-41h] BYREF
  void *ppv; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v34; // [rsp+68h] [rbp-31h] BYREF
  __int64 v35; // [rsp+70h] [rbp-29h] BYREF
  __int64 *v36; // [rsp+78h] [rbp-21h] BYREF
  IBindCtx *pbc; // [rsp+80h] [rbp-19h] BYREF
  int v38; // [rsp+88h] [rbp-11h]
  int v39; // [rsp+8Ch] [rbp-Dh]
  int v40; // [rsp+90h] [rbp-9h] BYREF
  int v41; // [rsp+94h] [rbp-5h] BYREF
  LPVOID v42; // [rsp+98h] [rbp-1h] BYREF
  __int64 v43; // [rsp+A0h] [rbp+7h]
  __int64 v44; // [rsp+A8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]

  v43 = a3;
  v38 = 0;
  v8 = 0LL;
  pbc = 0LL;
  if ( a5 && *(_WORD *)a5 )
  {
    pbc = 0LL;
    v9 = _CreatePropertyBagBindCtx<unsigned short const *>((__int64)a1, 0LL, (const WCHAR *)a5, &pbc);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        171LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v9,
        v29);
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
      181LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v10,
      v29);
  v32 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_JxlPreviewImageDimensions>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_JxlPreviewImageDimensions>::GetImpl'::`2'::impl) )
  {
    v42 = 0LL;
    v12 = CoCreateInstance(&CLSID_WICImagingFactory2, 0LL, 1u, &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70, &v42);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        188LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v12,
        v30);
    v36 = 0LL;
    v13 = *(_QWORD *)v42;
    v36 = 0LL;
    v14 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, _QWORD, __int64))(v13 + 24))(v42, a2, 0LL, 0x80000000LL);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        190LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v14,
        0);
    v35 = 0LL;
    v15 = *v36;
    v35 = 0LL;
    v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v15 + 104))(v36, 0LL, &v35);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        192LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v16,
        0);
    LODWORD(a5) = 0;
    v34 = 0;
    v17 = (*(__int64 (__fastcall **)(__int64, LPVOID *, unsigned int *))(*(_QWORD *)v35 + 24LL))(v35, &a5, &v34);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        195LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v17,
        0);
    v32 = __PAIR64__(v34, (unsigned int)a5);
    wil::com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>::~com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>(&v35);
    wil::com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>::~com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>((__int64 *)&v36);
    wil::com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>::~com_ptr_t<IWICBitmapDecoder,wil::err_exception_policy>((__int64 *)&v42);
  }
  else
  {
    a5 = 0LL;
    v18 = CoCreateInstance(
            &CLSID_ImageSanitizationValidator,
            0LL,
            0x17u,
            &GUID_3a05b5ea_527e_4c9b_ba53_58aca78d0b56,
            &a5);
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        202LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v18,
        v31);
    v19 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, unsigned __int64 *))(*(_QWORD *)a5 + 24LL))(a5, a2, &v32);
    if ( v19 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        203LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v19,
        v31);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&a5);
  }
  v20 = *((float *)&v43 + 1);
  if ( *((float *)&v43 + 1) <= *(float *)&v43 )
    v20 = *(float *)&v43;
  v21 = v20;
  v22 = (double)(int)v32 * v20;
  o_ceil_0();
  v23 = (int)v22;
  LODWORD(a5) = (int)v22;
  v24 = (double)SHIDWORD(v32) * v21;
  o_ceil_0();
  HIDWORD(a5) = (int)v24;
  *a1 = 0LL;
  v38 = 1;
  v44 = 0LL;
  v41 = 0;
  v40 = 0;
  v39 = 0;
  v25 = ppv;
  v26 = *(_QWORD *)ppv;
  *a1 = 0LL;
  v27 = (*(__int64 (__fastcall **)(void *, LPVOID, __int64, int *))(v26 + 48))(v25, a5, 264LL, &v41);
  if ( v27 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      217LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v27,
      (int)&v40);
  *a4 = (float)v23;
  a4[1] = (float)(int)v24;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pbc);
  return a1;
}
