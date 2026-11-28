/*
 * XREFs of ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x1801313F0
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x18055B520 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z @ 0x1801318A4 (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z.c)
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x180176030 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801F9A94 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x18020EFA0 (--$ExpandEnvironmentStringsW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z.c)
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z @ 0x18055A590 (-GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z.c)
 *     ?GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z @ 0x18055A630 (-GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18055B800 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x18055D158 (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=21
__int64 __fastcall CDesktopWallpaper::_SetSpotlightContent(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned __int16 v8; // r8
  int refreshed; // ebx
  int v10; // eax
  unsigned __int16 v11; // r8
  unsigned __int16 v12; // r8
  int v13; // eax
  __int64 v14; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  int MonitorDevicePathCount; // edi
  __int64 v19; // rdx
  unsigned int v20; // edi
  int MonitorDevicePathAt; // esi
  unsigned __int16 *v22; // rsi
  CDesktopWallpaper *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rdx
  unsigned __int16 *v26; // [rsp+70h] [rbp-49h] BYREF
  unsigned __int16 *v27; // [rsp+78h] [rbp-41h] BYREF
  unsigned __int16 *v28; // [rsp+80h] [rbp-39h] BYREF
  struct tagRECT v29; // [rsp+88h] [rbp-31h] BYREF
  __int64 v30; // [rsp+98h] [rbp-21h]
  unsigned __int16 *v31[3]; // [rsp+A0h] [rbp-19h] BYREF
  unsigned __int16 *v32[3]; // [rsp+B8h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v26 = a4;
  if ( !lstrcmpW(a4, L"1") )
  {
    memset(v32, 0, sizeof(v32));
    refreshed = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            0xCA31u,
            v8,
            (const unsigned __int16 **)&v28,
            (unsigned __int16 *)&v27)
      || (refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        (__int64)v32,
                        v28,
                        (unsigned __int16)v27),
          refreshed < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8FF,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)refreshed);
      goto LABEL_25;
    }
    v28 = 0LL;
    v10 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            L"%SystemRoot%\\system32\\imageres.dll,-8201",
            &v28);
    refreshed = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x901,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v10);
LABEL_23:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
LABEL_25:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
      return (unsigned int)refreshed;
    }
    memset(v31, 0, sizeof(v31));
    refreshed = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            0xCA41u,
            v11,
            (const unsigned __int16 **)&v26,
            (unsigned __int16 *)&v27)
      || (refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        (__int64)v31,
                        v26,
                        (unsigned __int16)v27),
          refreshed < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x903,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)refreshed);
      goto LABEL_22;
    }
    *(_QWORD *)&v29.left = 0LL;
    *(_QWORD *)&v29.right = 0LL;
    v30 = 0LL;
    refreshed = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(
            g_hinst,
            0xCA37u,
            v12,
            (const unsigned __int16 **)&v26,
            (unsigned __int16 *)&v27)
      || (refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                        (__int64)&v29,
                        v26,
                        (unsigned __int16)v27),
          refreshed < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x905,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)refreshed);
      goto LABEL_20;
    }
    v27 = 0LL;
    v13 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            L"%SystemRoot%\\Web\\Wallpaper\\spotlight\\img14.jpg",
            &v27);
    refreshed = v13;
    if ( v13 < 0 )
    {
      v14 = 2311LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v13);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
LABEL_20:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
LABEL_22:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
      goto LABEL_23;
    }
    v13 = CDesktopWallpaper::SetWallpaper((CDesktopWallpaper *)((char *)this + 32), 0LL, v27);
    refreshed = v13;
    if ( v13 < 0 )
    {
      v14 = 2312LL;
      goto LABEL_16;
    }
    v13 = CDesktopWallpaper::_SetSpotlightHotspot(
            this,
            v32[0],
            v31[0],
            v28,
            *(const unsigned __int16 **)&v29.left,
            0,
            0,
            a4,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
    refreshed = v13;
    if ( v13 < 0 )
    {
      v14 = 2313LL;
      goto LABEL_16;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v27);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v31);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v28);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v32);
    return 0LL;
  }
  if ( !a2 )
    goto LABEL_52;
  v16 = -1LL;
  v17 = -1LL;
  do
    ++v17;
  while ( a2[v17] );
  if ( !v17 || !a3 )
    goto LABEL_52;
  do
    ++v16;
  while ( a3[v16] );
  if ( !v16 )
  {
LABEL_52:
    refreshed = -2147024809;
    v25 = 2318LL;
    goto LABEL_53;
  }
  MonitorDevicePathCount = CDesktopWallpaper::SetWallpaper((CDesktopWallpaper *)((char *)this + 32), 0LL, a2);
  if ( MonitorDevicePathCount < 0 )
  {
    v19 = 2321LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)MonitorDevicePathCount);
    return (unsigned int)MonitorDevicePathCount;
  }
  LODWORD(v27) = 0;
  MonitorDevicePathCount = CDesktopWallpaper::GetMonitorDevicePathCount(
                             (CDesktopWallpaper *)((char *)this + 32),
                             (unsigned int *)&v27);
  if ( MonitorDevicePathCount < 0 )
  {
    v19 = 2325LL;
    goto LABEL_35;
  }
  v20 = 0;
  if ( !(_DWORD)v27 )
  {
LABEL_50:
    refreshed = CDesktopWallpaper::_RefreshCDMSpotlightHotspot(this, v26);
    if ( refreshed >= 0 )
      return 0LL;
    v25 = 2346LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)refreshed);
    return (unsigned int)refreshed;
  }
  while ( 1 )
  {
    v28 = 0LL;
    MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt((CDesktopWallpaper *)((char *)this + 32), v20, &v28);
    if ( MonitorDevicePathAt < 0 )
      break;
    v22 = v28;
    if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT((CDesktopWallpaper *)((char *)this + 32), v28, &v29) )
    {
      v23 = (CDesktopWallpaper *)((char *)this + 32);
      if ( v29.right - v29.left < (unsigned int)(v29.bottom - v29.top) )
      {
        MonitorDevicePathAt = CDesktopWallpaper::SetWallpaper(v23, v22, a3);
        if ( MonitorDevicePathAt < 0 )
        {
          v24 = 2342LL;
          goto LABEL_49;
        }
      }
      else
      {
        MonitorDevicePathAt = CDesktopWallpaper::SetWallpaper(v23, v22, a2);
        if ( MonitorDevicePathAt < 0 )
        {
          v24 = 2338LL;
          goto LABEL_49;
        }
      }
    }
    if ( ++v20 >= (unsigned int)v27 )
      goto LABEL_50;
  }
  v24 = 2329LL;
LABEL_49:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v24,
    (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)MonitorDevicePathAt);
  return (unsigned int)MonitorDevicePathAt;
}
