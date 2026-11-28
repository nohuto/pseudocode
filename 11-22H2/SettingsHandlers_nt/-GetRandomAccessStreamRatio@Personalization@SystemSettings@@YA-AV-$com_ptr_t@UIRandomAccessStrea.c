/*
 * XREFs of ?GetRandomAccessStreamRatio@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@PEAU567@0@Z @ 0x18018D790
 * Callers:
 *     ?LoadPreviewThumbnail@Personalization@SystemSettings@@YA?AV?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@PEBGUSize@Foundation@Windows@@@Z @ 0x18018DD9C (-LoadPreviewThumbnail@Personalization@SystemSettings@@YA-AV-$com_ptr_t@UIRandomAccessStream@Stre.c)
 * Callees:
 *     _o_ceil_0 @ 0x18000D59C (_o_ceil_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z @ 0x18015A96C (--$_CreatePropertyBagBindCtx@PEBG@@YAJPEAUIBindCtx@@PEBG1PEAPEAU0@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
_QWORD *__fastcall SystemSettings::Personalization::GetRandomAccessStreamRatio(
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
  double v14; // xmm6_8
  double v15; // xmm0_8
  int v16; // edi
  double v17; // xmm0_8
  __int64 v18; // rax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v23; // [rsp+28h] [rbp-61h]
  int v24; // [rsp+28h] [rbp-61h]
  void *ppv; // [rsp+58h] [rbp-31h] BYREF
  __int64 v26; // [rsp+60h] [rbp-29h] BYREF
  IBindCtx *pbc; // [rsp+68h] [rbp-21h] BYREF
  int v28; // [rsp+70h] [rbp-19h] BYREF
  int v29; // [rsp+74h] [rbp-15h] BYREF
  __int64 v30; // [rsp+78h] [rbp-11h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, _QWORD *); // [rsp+80h] [rbp-9h] BYREF
  LPVOID v32; // [rsp+88h] [rbp-1h] BYREF
  __int64 v33; // [rsp+90h] [rbp+7h]
  __int64 v34; // [rsp+98h] [rbp+Fh]
  __int64 v35; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+57h]

  v33 = a3;
  v8 = 0LL;
  pbc = 0LL;
  if ( a5 && *a5 )
  {
    pbc = 0LL;
    v9 = _CreatePropertyBagBindCtx<unsigned short const *>((__int64)a1, 0LL, a5, &pbc);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1305LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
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
      1315LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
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
      1319LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v12,
      v24);
  v30 = 0LL;
  v13 = (*(__int64 (__fastcall **)(LPVOID, const WCHAR *, __int64 *))(*(_QWORD *)v32 + 24LL))(v32, a2, &v30);
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1321LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v13,
      v24);
  v14 = fmaxf(*(float *)&v33, *((float *)&v33 + 1));
  v15 = (double)(int)v30 * v14;
  o_ceil_0();
  v16 = (int)v15;
  LODWORD(v34) = (int)v15;
  v17 = (double)SHIDWORD(v30) * v14;
  o_ceil_0();
  HIDWORD(v34) = (int)v17;
  v26 = 0LL;
  v35 = 0LL;
  v29 = 0;
  v28 = 0;
  v18 = *(_QWORD *)ppv;
  v26 = 0LL;
  v19 = (*(__int64 (__fastcall **)(void *, __int64, __int64, int *))(v18 + 48))(ppv, v34, 264LL, &v29);
  if ( v19 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1334LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v19,
      (int)&v28);
  v31 = 0LL;
  v20 = CreateRandomAccessStreamOverStream(v26, 0LL, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &v31);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1337LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardpersonalizationdataaccesshelper.cpp",
      (const char *)(unsigned int)v20,
      (int)&v28);
  *a4 = (float)v16;
  a4[1] = (float)(int)v17;
  *a1 = 0LL;
  v21 = (**v31)(v31, &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da, a1);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      6165LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      (const char *)(unsigned int)v21,
      (int)&v28);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v31);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v26);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v32);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&ppv);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&pbc);
  return a1;
}
