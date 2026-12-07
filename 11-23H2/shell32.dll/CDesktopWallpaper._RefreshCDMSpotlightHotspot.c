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
  __int64 v10; // rdx
  unsigned __int16 *v11; // rsi
  unsigned __int16 *v12; // rdi
  unsigned __int16 *v13; // rbx
  BYTE *v14; // rax
  unsigned __int16 *v15; // rdx
  BYTE *v16; // r8
  unsigned __int16 *v17; // r9
  unsigned __int16 *v18; // r10
  const unsigned __int16 *v19; // r11
  int v20; // eax
  int v21; // eax
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  _BYTE v27[48]; // [rsp+70h] [rbp-90h] BYREF
  BYTE *v28; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v29[3]; // [rsp+A8h] [rbp-58h] BYREF
  char v30; // [rsp+C0h] [rbp-40h]
  volatile signed __int32 *v31; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v32[8]; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v33[8]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v34[8]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v35[8]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v36[8]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v37[8]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v38[8]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v39[16]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v40[16]; // [rsp+120h] [rbp+20h] BYREF
  volatile signed __int32 *v41[40]; // [rsp+140h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
          (__int64)a2,
          a3,
          a4) )
  {
    memset(v29, 0, sizeof(v29));
    v30 = 0;
    v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v29,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = v21;
    if ( v21 >= 0 )
    {
      v28 = this;
      v24 = lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::_lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_(
              (__int64)v27,
              (__int64)this,
              v29,
              &v28);
      v8 = Windows::Internal::ComTaskPool::QueueTask__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8___(v25, v24);
      lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_::__lambda_c8c26fdb1ddc9b564c916b45ea7aabd8_((__int64)v27);
      if ( (v8 & 0x80000000) == 0 )
      {
        v8 = 0;
        goto LABEL_18;
      }
      v22 = v8;
      v23 = 3255LL;
    }
    else
    {
      v22 = (unsigned int)v21;
      v23 = 3104LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)v22);
LABEL_18:
    Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::~MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((__int64)v29);
    return v8;
  }
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v41,
    (__int64)"RefreshCDMSpotlightHotspotActivity");
  v41[0] = (volatile signed __int32 *)&DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity *)v41,
    a2);
  v28 = 0LL;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl) )
  {
    v6 = L"%SystemRoot%\\system32\\imageres.dll,-8201";
    v7 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
           (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8201",
           (LPVOID *)&v28);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 3080LL;
      goto LABEL_7;
    }
LABEL_8:
    SaveAndEmitDesktopSpotlightIconShown((char *)v6);
    GetSpotlightHotspotAttributes((__int64)&v31, v10);
    v11 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)v39);
    v12 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)v38);
    v13 = (unsigned __int16 *)winrt::hstring::c_str((winrt::hstring *)v37);
    winrt::hstring::c_str((winrt::hstring *)v36);
    winrt::hstring::c_str((winrt::hstring *)&v31);
    winrt::hstring::c_str((winrt::hstring *)v34);
    winrt::hstring::c_str((winrt::hstring *)v33);
    winrt::hstring::c_str((winrt::hstring *)v35);
    v14 = (BYTE *)winrt::hstring::c_str((winrt::hstring *)v32);
    v20 = CDesktopWallpaper::_SetSpotlightHotspot(
            (__int64)this,
            v14,
            v16,
            v28,
            v18,
            v39[8],
            v39[9],
            v15,
            v17,
            v19,
            v13,
            v12,
            v11,
            v40);
    v8 = v20;
    if ( v20 >= 0 )
    {
      wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64 *)v41,
        0);
      SpotlightHotspotAttributes::~SpotlightHotspotAttributes(&v31);
      v8 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3097LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v20);
      SpotlightHotspotAttributes::~SpotlightHotspotAttributes(&v31);
    }
    goto LABEL_11;
  }
  v6 = (wchar_t *)L"%SystemRoot%\\system32\\imageres.dll,-8204";
  v7 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8204",
         (LPVOID *)&v28);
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
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
  DesktopWallpaperTelemetry::RefreshCDMSpotlightHotspotActivity::~RefreshCDMSpotlightHotspotActivity(v41);
  return v8;
}
