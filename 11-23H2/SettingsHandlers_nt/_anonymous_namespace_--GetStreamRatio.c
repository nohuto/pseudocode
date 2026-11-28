/*
 * XREFs of _anonymous_namespace_::GetStreamRatio @ 0x18015C1A4
 * Callers:
 *     _anonymous_namespace_::LoadPreviewThumbnail @ 0x18015CDC0 (_anonymous_namespace_--LoadPreviewThumbnail.c)
 * Callees:
 *     _o_ceil_0 @ 0x18000D59C (_o_ceil_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x18015A96C (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall anonymous_namespace_::GetStreamRatio(
        _QWORD *a1,
        const WCHAR *a2,
        __int64 a3,
        float *a4,
        const WCHAR *a5)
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
  int v17; // ebx
  double v18; // xmm0_8
  void *v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  int v23; // [rsp+28h] [rbp-61h]
  int v24; // [rsp+28h] [rbp-61h]
  void *ppv; // [rsp+58h] [rbp-31h] BYREF
  IBindCtx *pbc; // [rsp+60h] [rbp-29h] BYREF
  int v27; // [rsp+68h] [rbp-21h]
  int v28; // [rsp+6Ch] [rbp-1Dh] BYREF
  int v29; // [rsp+70h] [rbp-19h] BYREF
  __int64 v30; // [rsp+78h] [rbp-11h]
  __int64 v31; // [rsp+80h] [rbp-9h] BYREF
  LPVOID v32; // [rsp+88h] [rbp-1h] BYREF
  __int64 v33; // [rsp+90h] [rbp+7h]
  __int64 v34; // [rsp+98h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v30 = a3;
  v27 = 0;
  v8 = 0LL;
  pbc = 0LL;
  if ( a5 && *a5 )
  {
    pbc = 0LL;
    v9 = _CreatePropertyBagBindCtx<unsigned short const *>((__int64)a1, 0LL, a5, &pbc);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        85LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)v9,
        v23);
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
      95LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v10,
      v23);
  v32 = 0LL;
  v12 = CoCreateInstance(
          &CLSID_ImageSanitizationValidator,
          0LL,
          0x17u,
          &GUID_3a05b5ea_527e_4c9b_ba53_58aca78d0b56,
          &v32);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      99LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v12,
      v24);
  v31 = 0LL;
  v13 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64 *))(*(_QWORD *)v32 + 24LL))(v32, a2, &v31);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      101LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v13,
      v24);
  v14 = *((float *)&v30 + 1);
  if ( *((float *)&v30 + 1) <= *(float *)&v30 )
    v14 = *(float *)&v30;
  v15 = v14;
  v16 = (double)(int)v31 * v14;
  o_ceil_0();
  v17 = (int)v16;
  LODWORD(v33) = (int)v16;
  v18 = (double)SHIDWORD(v31) * v15;
  o_ceil_0();
  HIDWORD(v33) = (int)v18;
  *a1 = 0LL;
  v27 = 1;
  v34 = 0LL;
  v29 = 0;
  v28 = 0;
  v19 = ppv;
  v20 = *(_QWORD *)ppv;
  *a1 = 0LL;
  v21 = (*(__int64 (__fastcall **)(void *, __int64, __int64, int *))(v20 + 48))(v19, v33, 264LL, &v29);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      114LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)v21,
      (int)&v28);
  *a4 = (float)v17;
  a4[1] = (float)(int)v18;
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v32);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pbc);
  return a1;
}
