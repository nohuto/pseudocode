/*
 * XREFs of ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 * Callees:
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightUdk@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightWallpaperFitNotSetToFill@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SpotlightUriDefaultBrowser@@@details@wil@@QEAA_NXZ
 *     ?_IsDefaultSpotlightImageCollection@CDesktopWallpaper@@AEAA_NPEBG@Z
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@@Z
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z
 *     ?GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@I@Z
 *     ?InvalidArguments_SetSpotlightContent@DesktopWallpaperTelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     __security_check_cookie
 *     SaveAndEmitDesktopSpotlightIconShown
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDesktopWallpaper::_SetSpotlightContent(
        CFileSource ***this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  int *v9; // r9
  char v10; // r13
  int v11; // eax
  unsigned int v12; // ebx
  wchar_t *v13; // rbx
  int v14; // edi
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  CFileSource ***v21; // rbx
  __int64 v22; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  CDesktopWallpaper *v29; // rcx
  int refreshed; // edi
  __int64 v31; // r8
  int *v32; // r9
  __int64 v33; // rdx
  int MonitorDevicePathCount; // esi
  __int64 v35; // rdx
  char v36; // r15
  unsigned int v37; // r14d
  unsigned int left; // r12d
  int v39; // edi
  const unsigned __int16 *v40; // r14
  int v41; // esi
  unsigned int v42; // r15d
  int MonitorDevicePathAt; // r14d
  char *v44; // r14
  __int64 v45; // rdx
  __int128 v48; // [rsp+80h] [rbp-80h] BYREF
  __int64 v49; // [rsp+90h] [rbp-70h]
  struct tagRECT v50; // [rsp+98h] [rbp-68h] BYREF
  struct tagRECT v51; // [rsp+A8h] [rbp-58h] BYREF
  struct tagRECT v52; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v53; // [rsp+C8h] [rbp-38h]
  BYTE *v54[3]; // [rsp+D0h] [rbp-30h] BYREF
  BYTE *v55[3]; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  *(_QWORD *)&v52.left = a3;
  v10 = 0;
  if ( !lstrcmpW(a4, L"1") )
  {
    memset(v55, 0, sizeof(v55));
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v55,
            g_hinst,
            51761LL);
    v12 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2673LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v11);
LABEL_32:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v55);
      return v12;
    }
    *(_QWORD *)&v50.left = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibility>::GetImpl'::`2'::impl) )
    {
      v13 = (wchar_t *)L"%SystemRoot%\\system32\\imageres.dll,-8204";
      v14 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8204",
              (LPVOID *)&v50);
      if ( v14 < 0 )
      {
        v15 = 2677LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v14);
LABEL_31:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
        v12 = v14;
        goto LABEL_32;
      }
    }
    else
    {
      v13 = L"%SystemRoot%\\system32\\imageres.dll,-8201";
      v14 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8201",
              (LPVOID *)&v50);
      if ( v14 < 0 )
      {
        v15 = 2682LL;
        goto LABEL_7;
      }
    }
    SaveAndEmitDesktopSpotlightIconShown((char *)v13);
    memset(v54, 0, sizeof(v54));
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v54,
            g_hinst,
            51764LL);
    v12 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2686LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v16);
LABEL_12:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v54);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
      goto LABEL_32;
    }
    *(_QWORD *)&v52.left = 0LL;
    *(_QWORD *)&v52.right = 0LL;
    v53 = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SpotlightUriDefaultBrowser>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SpotlightUriDefaultBrowser>::GetImpl'::`2'::impl) )
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v52,
              g_hinst,
              51792LL);
      v12 = v17;
      if ( v17 < 0 )
      {
        v18 = 2690LL;
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v17);
LABEL_17:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v52);
        goto LABEL_12;
      }
    }
    else
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v52,
              g_hinst,
              51767LL);
      v12 = v17;
      if ( v17 < 0 )
      {
        v18 = 2694LL;
        goto LABEL_16;
      }
    }
    *(_QWORD *)&v51.left = 0LL;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightImg0AsFallbackwallpaper>::GetImpl'::`2'::impl) )
    {
      v19 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              (__int64)L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg",
              (LPVOID *)&v51);
      v12 = v19;
      if ( v19 < 0 )
      {
        v20 = 2699LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v19);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v51);
        goto LABEL_17;
      }
    }
    else
    {
      v19 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
              (__int64)L"%SystemRoot%\\Web\\Wallpaper\\spotlight\\img14.jpg",
              (LPVOID *)&v51);
      v12 = v19;
      if ( v19 < 0 )
      {
        v20 = 2703LL;
        goto LABEL_23;
      }
    }
    v21 = this + 4;
    v14 = CDesktopWallpaper::SetWallpaper(this + 4, 0LL, *(const unsigned __int16 **)&v51.left);
    if ( v14 < 0 )
    {
      v22 = 2705LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v22,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v14);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v51);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v52);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v54);
      goto LABEL_31;
    }
    v48 = 0LL;
    v49 = 0LL;
    v14 = CDesktopWallpaper::_SetSpotlightHotspot(
            (__int64)this,
            v55[0],
            v54[0],
            *(BYTE **)&v50.left,
            *(unsigned __int16 **)&v52.left,
            0,
            0,
            a4,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            (unsigned __int16 *)&v48);
    std::vector<RelatedContentData>::~vector<RelatedContentData>((__int64)&v48);
    if ( v14 < 0 )
    {
      v22 = 2706LL;
      goto LABEL_30;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v51);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v52);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v54);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v50);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)v55);
    goto LABEL_34;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightUdk>::GetImpl'::`2'::impl,
         v7,
         v8,
         v9) )
  {
    if ( !a2 )
    {
      goto LABEL_51;
    }
    v25 = -1LL;
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( a2[v24] );
    if ( !v24 || !a3 )
    {
      goto LABEL_51;
    }
    do
    {
      ++v25;
    }
    while ( a3[v25] );
    if ( !v25 )
    {
LABEL_51:
      DesktopWallpaperTelemetry::InvalidArguments_SetSpotlightContent(v24);
      v26 = 2715LL;
LABEL_112:
      v12 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)0x80070057LL);
      return v12;
    }
  }
  else
  {
    if ( !a2 )
    {
      goto LABEL_111;
    }
    v27 = -1LL;
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( a2[v28] );
    if ( !v28 || !a3 )
    {
      goto LABEL_111;
    }
    do
    {
      ++v27;
    }
    while ( a3[v27] );
    if ( !v27 )
    {
LABEL_111:
      v26 = 2721LL;
      goto LABEL_112;
    }
  }
  v21 = this + 4;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightMultiMonitorPortraitFix>::GetImpl'::`2'::impl) )
  {
    if ( CDesktopWallpaper::_IsDefaultSpotlightImageCollection(v29, a2) )
    {
      refreshed = CDesktopWallpaper::SetWallpaper(v21, 0LL, a2);
      if ( refreshed < 0 )
      {
        v33 = 2729LL;
        goto LABEL_63;
      }
LABEL_91:
      refreshed = CDesktopWallpaper::_RefreshCDMSpotlightHotspot((BYTE *)this, a4, v31, v32);
      if ( refreshed >= 0 )
      {
LABEL_34:
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightWallpaperFitNotSetToFill>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightWallpaperFitNotSetToFill>::GetImpl'::`2'::impl)
          && (int)CDesktopWallpaper::GetPosition((CDesktopWallpaper *)v21, (enum DESKTOP_WALLPAPER_POSITION *)&v50) >= 0
          && v50.left != 4 )
        {
          CDesktopWallpaper::SetPosition((__int64)v21, 4u);
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightWallpaperFitNotSetToFill>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightWallpaperFitNotSetToFill>::GetImpl'::`2'::impl)
          && (int)CDesktopWallpaper::GetPosition((CDesktopWallpaper *)v21, (enum DESKTOP_WALLPAPER_POSITION *)&v50) >= 0
          && v50.left != 4 )
        {
          CDesktopWallpaper::SetPosition((__int64)v21, 4u);
        }
        return 0LL;
      }
      v33 = 2822LL;
LABEL_63:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v33,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)refreshed);
      return (unsigned int)refreshed;
    }
    v50.left = 0;
    MonitorDevicePathCount = CDesktopWallpaper::GetMonitorDevicePathCount(
                               (CDesktopWallpaper *)v21,
                               (unsigned int *)&v50);
    if ( MonitorDevicePathCount >= 0 )
    {
      v36 = 0;
      v37 = 0;
      left = v50.left;
      if ( v50.left )
      {
        do
        {
          *(_QWORD *)&v51.left = 0LL;
          MonitorDevicePathCount = CDesktopWallpaper::GetMonitorDevicePathAt(
                                     (CDesktopWallpaper *)v21,
                                     v37,
                                     (char **)&v51);
          if ( MonitorDevicePathCount < 0 )
          {
            v35 = 2740LL;
            goto LABEL_66;
          }
          if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT((CDesktopWallpaper *)v21, *(char **)&v51.left, &v50) )
          {
            if ( v50.right - v50.left >= (unsigned int)(v50.bottom - v50.top) )
            {
              v10 = 1;
            }
            else
            {
              v36 = 1;
            }
          }
          ++v37;
        }
        while ( v37 < left );
        if ( v10 )
        {
          if ( v36 )
          {
            goto LABEL_82;
          }
          refreshed = CDesktopWallpaper::SetWallpaper(v21, 0LL, a2);
          if ( refreshed < 0 )
          {
            v33 = 2761LL;
            goto LABEL_63;
          }
        }
        else
        {
          if ( !v36 )
          {
            goto LABEL_82;
          }
          refreshed = CDesktopWallpaper::SetWallpaper(v21, 0LL, *(const unsigned __int16 **)&v52.left);
          if ( refreshed < 0 )
          {
            v33 = 2766LL;
            goto LABEL_63;
          }
        }
        goto LABEL_91;
      }
LABEL_82:
      refreshed = CDesktopWallpaper::SetWallpaper(v21, 0LL, a2);
      if ( refreshed < 0 )
      {
        v33 = 2771LL;
        goto LABEL_63;
      }
      v39 = 0;
      if ( !left )
      {
        goto LABEL_91;
      }
      v40 = *(const unsigned __int16 **)&v52.left;
      while ( 1 )
      {
        *(_QWORD *)&v51.left = 0LL;
        MonitorDevicePathCount = CDesktopWallpaper::GetMonitorDevicePathAt((CDesktopWallpaper *)v21, v39, (char **)&v51);
        if ( MonitorDevicePathCount < 0 )
        {
          break;
        }
        if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT((CDesktopWallpaper *)v21, *(char **)&v51.left, &v52)
          && v52.right - v52.left < (unsigned int)(v52.bottom - v52.top) )
        {
          MonitorDevicePathCount = CDesktopWallpaper::SetWallpaper(v21, *(char **)&v51.left, v40);
          if ( MonitorDevicePathCount < 0 )
          {
            v35 = 2786LL;
            goto LABEL_66;
          }
        }
        if ( ++v39 >= left )
        {
          goto LABEL_91;
        }
      }
      v35 = 2776LL;
    }
    else
    {
      v35 = 2734LL;
    }
LABEL_66:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v35,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)MonitorDevicePathCount);
    return (unsigned int)MonitorDevicePathCount;
  }
  MonitorDevicePathCount = CDesktopWallpaper::SetWallpaper(v21, 0LL, a2);
  if ( MonitorDevicePathCount < 0 )
  {
    v35 = 2796LL;
    goto LABEL_66;
  }
  v50.left = 0;
  MonitorDevicePathCount = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)v21, (unsigned int *)&v50);
  if ( MonitorDevicePathCount < 0 )
  {
    v35 = 2800LL;
    goto LABEL_66;
  }
  v41 = 0;
  v42 = v50.left;
  if ( !v50.left )
  {
    goto LABEL_91;
  }
  while ( 1 )
  {
    *(_QWORD *)&v52.left = 0LL;
    MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt((CDesktopWallpaper *)v21, v41, (char **)&v52);
    if ( MonitorDevicePathAt < 0 )
    {
      break;
    }
    v44 = *(char **)&v52.left;
    if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT((CDesktopWallpaper *)v21, *(char **)&v52.left, &v51) )
    {
      if ( v51.right - v51.left < (unsigned int)(v51.bottom - v51.top) )
      {
        MonitorDevicePathAt = CDesktopWallpaper::SetWallpaper(v21, v44, a3);
        if ( MonitorDevicePathAt < 0 )
        {
          v45 = 2817LL;
          goto LABEL_110;
        }
      }
      else
      {
        MonitorDevicePathAt = CDesktopWallpaper::SetWallpaper(v21, v44, a2);
        if ( MonitorDevicePathAt < 0 )
        {
          v45 = 2813LL;
          goto LABEL_110;
        }
      }
    }
    if ( ++v41 >= v42 )
    {
      goto LABEL_91;
    }
  }
  v45 = 2804LL;
LABEL_110:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v45,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)MonitorDevicePathAt);
  return (unsigned int)MonitorDevicePathAt;
}
