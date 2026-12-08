/*
 * XREFs of ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 * Callees:
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ??1SpotlightHotspotAttributes@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@RefreshCDMSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_
 *     _lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::_lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_
 *     SaveAndEmitDesktopSpotlightIconShown
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDesktopWallpaper::_RefreshCDMSpotlightHotspot(
        BYTE *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int *a4)
{
  wchar_t *v6; // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rsi
  unsigned __int16 *v11; // rdi
  unsigned __int16 *v12; // rbx
  BYTE *v13; // rax
  unsigned __int16 *v14; // rdx
  BYTE *v15; // r8
  unsigned __int16 *v16; // r9
  unsigned __int16 *v17; // r10
  const unsigned __int16 *v18; // r11
  int v19; // eax
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  _BYTE v26[48]; // [rsp+70h] [rbp-90h] BYREF
  BYTE *v27; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v28[3]; // [rsp+A8h] [rbp-58h] BYREF
  char v29; // [rsp+C0h] [rbp-40h]
  volatile signed __int32 *v30; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v31[8]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v32[8]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v33[8]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v34[8]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v35[8]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v36[8]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v37[8]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v38[16]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v39[16]; // [rsp+120h] [rbp+20h] BYREF
  volatile signed __int32 *v40[40]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
          (__int64)a2,
          a3,
          a4) )
  {
    memset(v28, 0, sizeof(v28));
    v29 = 0;
    v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v28,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = v20;
    if ( v20 >= 0 )
    {
      v27 = this;
      v23 = lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::_lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_(
              (__int64)v26,
              (__int64)this,
              v28,
              &v27);
      v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___(v24, v23);
      lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_((__int64)v26);
      if ( (v8 & 0x80000000) == 0 )
      {
        v8 = 0;
        goto LABEL_18;
      }
      v21 = v8;
      v22 = 3255LL;
    }
    else
    {
      v21 = (unsigned int)v20;
      v22 = 3104LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)v21);
LABEL_18:
    Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v28);
    return v8;
  }
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v40,
    (__int64)"RefreshCDMSpotlightHotspotActivity");
  v40[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity *)v40,
    a2);
  v27 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl) )
  {
    v6 = L"%SystemRoot%\\system32\\imageres.dll,-8201";
    v7 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8201",
           (LPVOID *)&v27);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 3080LL;
      goto LABEL_7;
    }
LABEL_8:
    SaveAndEmitDesktopSpotlightIconShown((char *)v6);
    GetSpotlightHotspotAttributes((__int64)&v30);
    v10 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)v38);
    v11 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)v37);
    v12 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)v36);
    winrt::hstring::c_str((winrt::hstring *)v35);
    winrt::hstring::c_str((winrt::hstring *)&v30);
    winrt::hstring::c_str((winrt::hstring *)v33);
    winrt::hstring::c_str((winrt::hstring *)v32);
    winrt::hstring::c_str((winrt::hstring *)v34);
    v13 = (BYTE *)winrt::hstring::c_str((winrt::hstring *)v31);
    v19 = CDesktopWallpaper::_SetSpotlightHotspot(
            (__int64)this,
            v13,
            v15,
            v27,
            v17,
            v38[8],
            v38[9],
            v14,
            v16,
            v18,
            v12,
            v11,
            v10,
            v39);
    v8 = v19;
    if ( v19 >= 0 )
    {
      wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v40,
        0);
      SpotlightHotspotAttributes::~SpotlightHotspotAttributes(&v30);
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3097LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v19);
      SpotlightHotspotAttributes::~SpotlightHotspotAttributes(&v30);
    }
    goto LABEL_11;
  }
  v6 = (wchar_t *)L"%SystemRoot%\\system32\\imageres.dll,-8204";
  v7 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8204",
         (LPVOID *)&v27);
  v8 = v7;
  if ( v7 >= 0 )
  {
    goto LABEL_8;
  }
  v9 = 3075LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)v7);
LABEL_11:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::~RefreshCDMSpotlightHotspotActivity(v40);
  return v8;
}
