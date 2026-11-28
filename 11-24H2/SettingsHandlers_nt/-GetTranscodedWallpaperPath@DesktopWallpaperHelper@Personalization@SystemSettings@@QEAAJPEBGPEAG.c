/*
 * XREFs of ?GetTranscodedWallpaperPath@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBGPEAGI@Z @ 0x1801DC418
 * Callers:
 *     _SystemSettings::Personalization::PersonalizePreview::LoadPreviewImageStreamAsync$_ResumeCoro$1_::_1_::catch$15 @ 0x1802C455F (_SystemSettings--Personalization--PersonalizePreview--LoadPreviewImageStreamAsync$__ea_1802C455F.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A4E0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18005B9B4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005CBEC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180068A28 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D7A04 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801DDAA4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_PreviewFallbackToTra_ea_1801DDAA4.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::GetTranscodedWallpaperPath(
        SystemSettings::Personalization::DesktopWallpaperHelper *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, _WORD **); // rbx
  int v7; // r12d
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  DWORD i; // esi
  __int64 v12; // rdi
  int (__fastcall *v13)(__int64, _QWORD, void **); // rbx
  void **v14; // rax
  HMONITOR v15; // rax
  HKEY *v16; // rax
  unsigned int j; // ebx
  void **v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rdx
  PHKEY phkResult; // [rsp+20h] [rbp-E0h]
  DWORD Type; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData[2]; // [rsp+38h] [rbp-C8h] BYREF
  void *v26; // [rsp+40h] [rbp-C0h] BYREF
  _WORD *v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  RECT rc; // [rsp+60h] [rbp-A0h] BYREF
  BYTE Data[2]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v32; // [rsp+72h] [rbp-8Eh]
  _BYTE v33[254]; // [rsp+290h] [rbp+190h] BYREF
  __int16 v34; // [rsp+38Eh] [rbp+28Eh]
  tagMONITORINFO mi; // [rsp+390h] [rbp+290h] BYREF
  unsigned __int16 v36[128]; // [rsp+3D0h] [rbp+2D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+418h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::__private_IsEnabled(
    &`wil::Feature<__WilFeatureTraits_Feature_PreviewFallbackToTranscodedFile>::GetImpl'::`2'::impl,
    a2);
  if ( !a3 )
  {
    v9 = -2147024809;
    v21 = 896LL;
    goto LABEL_44;
  }
  *a3 = 0;
  v5 = *(_QWORD *)this;
  if ( !*(_QWORD *)this )
  {
    v9 = -2147467259;
    v21 = 898LL;
LABEL_44:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
      (const char *)v9);
    return v9;
  }
  memset_0(v36, 0, sizeof(v36));
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _WORD **))(*(_QWORD *)v5 + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  v7 = -1;
  v28 = -1LL;
  v29 = -1LL;
  v8 = v6(v5, 0LL, &v27);
  v9 = v8;
  if ( v8 >= 0 )
  {
    if ( !v27 || !*v27 )
    {
      Type = 0;
      v8 = (*(__int64 (__fastcall **)(_QWORD, DWORD *))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, &Type);
      v9 = v8;
      if ( v8 < 0 )
      {
        v10 = 914LL;
        goto LABEL_9;
      }
      for ( i = 0; i < Type; ++i )
      {
        *(_QWORD *)cbData = 0LL;
        v12 = *(_QWORD *)this;
        v13 = *(int (__fastcall **)(__int64, _QWORD, void **))(**(_QWORD **)this + 40LL);
        v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)cbData);
        if ( v13(v12, i, v14) >= 0 )
        {
          rc = 0LL;
          if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, RECT *))(**(_QWORD **)this + 56LL))(
                  *(_QWORD *)this,
                  *(_QWORD *)cbData,
                  &rc) )
          {
            v15 = MonitorFromRect(&rc, 1u);
            if ( v15 )
            {
              mi.cbSize = 40;
              memset(&mi.rcMonitor, 0, 36);
              if ( GetMonitorInfoW(v15, &mi) )
              {
                if ( (mi.dwFlags & 1) != 0 )
                {
                  StringCchCopyW(v36, 0x80uLL, *(size_t **)cbData);
                  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)cbData);
                  break;
                }
              }
            }
          }
        }
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)cbData);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    if ( v36[0] )
    {
      *(_QWORD *)&rc.left = 0LL;
      v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&rc);
      if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, v16) )
      {
        for ( j = 0; j < 0x100; ++j )
        {
          if ( (int)StringCchPrintfW((wchar_t *)&mi, 32LL, L"TranscodedImageCache_%03d", j) >= 0 )
          {
            memset_0(Data, 0, 0x320uLL);
            Type = 0;
            cbData[0] = 800;
            if ( !RegQueryValueExW(*(HKEY *)&rc.left, (LPCWSTR)&mi, 0LL, &Type, Data, cbData)
              && Type == 3
              && cbData[0] == 800
              && *(_WORD *)Data == 0xC37A
              && v32 == 1 )
            {
              v34 = 0;
              if ( !(unsigned int)_o__wcsicmp(v33, v36) )
              {
                v7 = j;
                break;
              }
            }
          }
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&rc);
    }
    v26 = 0LL;
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v26);
    v19 = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x4000u, 0LL, (PWSTR *)v18);
    v9 = v19;
    if ( v19 < 0 )
    {
      v20 = 1000LL;
LABEL_38:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v20,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
        (const char *)(unsigned int)v19);
LABEL_40:
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v26);
      return v9;
    }
    if ( v7 >= 0 )
    {
      LODWORD(phkResult) = v7;
      v19 = StringCchPrintfW(a3, 260LL, L"%s\\Microsoft\\Windows\\Themes\\Transcoded_%03d", v26, phkResult);
      v9 = v19;
      if ( v19 < 0 )
      {
        v20 = 1006LL;
        goto LABEL_38;
      }
      if ( PathFileExistsW((LPCWSTR)a3) )
        goto LABEL_40;
    }
    v9 = StringCchPrintfW(a3, 260LL, L"%s\\Microsoft\\Windows\\Themes\\TranscodedWallpaper", v26);
    goto LABEL_40;
  }
  v10 = 907LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundcommon.cpp",
    (const char *)(unsigned int)v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  return v9;
}
