/*
 * XREFs of ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000@Z @ 0x1801318A4
 * Callers:
 *     _lambda_c5362b082e36ec33ad1e438390799ba3_::operator() @ 0x180122C20 (_lambda_c5362b082e36ec33ad1e438390799ba3_--operator().c)
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x1801313F0 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800717AC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800CFBAC (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801F9A94 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180210F78 (--1-$out_param_t@V-$unique_ptr@U_ITEMID_CHILD@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@Y.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180216D7C (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18022F7AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18025AB18 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18047A29C (--0-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Pa.c)
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18047B2E8 (-Stop@-$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag.c)
 *     ??1SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ @ 0x180559CFC (--1SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z @ 0x18055BEB4 (-StartActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=161
__int64 __fastcall CDesktopWallpaper::_SetSpotlightHotspot(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        bool a6,
        bool a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        const unsigned __int16 *a10,
        const unsigned __int16 *a11,
        unsigned __int16 *a12,
        unsigned __int16 *a13)
{
  int v16; // ebx
  unsigned __int16 v17; // r8
  const unsigned __int16 *v18; // r9
  int v19; // eax
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  unsigned int v22; // eax
  signed int v23; // eax
  __int64 v24; // rdx
  unsigned __int16 *v25; // r15
  unsigned __int16 v26; // r8
  int v27; // eax
  unsigned __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // eax
  unsigned __int16 v34; // r8
  int v35; // eax
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  int v38; // eax
  int v39; // eax
  int v40; // eax
  char v41; // di
  signed int v42; // eax
  int v43; // eax
  signed int v44; // eax
  int v45; // eax
  int v46; // eax
  unsigned __int16 v47; // r8
  int v48; // eax
  unsigned __int64 v49; // r9
  __int64 v50; // rdx
  int v51; // eax
  int v52; // eax
  int v53; // eax
  signed int v54; // eax
  int v55; // eax
  signed int v56; // eax
  signed int v57; // eax
  int v58; // eax
  int v59; // eax
  unsigned __int16 v60; // r8
  int v61; // eax
  unsigned __int64 v62; // r9
  __int64 v63; // rdx
  int v64; // eax
  int v65; // eax
  int v66; // eax
  signed int v67; // eax
  int v68; // eax
  signed int v69; // eax
  int v70; // eax
  int v71; // eax
  HRESULT v72; // eax
  unsigned int dwOptions; // [rsp+20h] [rbp-E0h]
  unsigned __int16 v75; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v76; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v77; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 *v78; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v79; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v80; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 *v81[3]; // [rsp+80h] [rbp-80h] BYREF
  LPCVOID *p_dwItem1; // [rsp+98h] [rbp-68h] BYREF
  LPITEMIDLIST ppidl; // [rsp+A0h] [rbp-60h] BYREF
  char v84; // [rsp+A8h] [rbp-58h]
  HKEY hKey; // [rsp+B0h] [rbp-50h] BYREF
  LPCVOID dwItem1; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int16 *v87[3]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v88[3]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int16 *v89[3]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int16 *v90[3]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v91[40]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v76 = a8;
  v77 = a5;
  v78 = a12;
  v79 = a13;
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v91);
  v91[0] = &DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity *)v91,
    a8);
  memset(v81, 0, sizeof(v81));
  v16 = -2147467259;
  if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA48u, v17, (const unsigned __int16 **)&v80, &v75)
    || (v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v81,
                v80,
                v75),
        v16 < 0) )
  {
    v20 = (unsigned int)v16;
    v21 = 2368LL;
    goto LABEL_131;
  }
  v18 = &pszStart;
  if ( v81[0] )
    v18 = v81[0];
  v19 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
          0LL,
          v18);
  v16 = v19;
  if ( v19 < 0 )
  {
    v20 = (unsigned int)v19;
    v21 = 2369LL;
LABEL_131:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)v20);
    goto LABEL_132;
  }
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v22 = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
          0,
          0LL,
          0,
          0x20006u,
          0LL,
          &hKey,
          0LL);
  if ( !v22 )
  {
    v23 = SHRegSetString(hKey, 0LL, 0LL, a2);
    v16 = v23;
    if ( v23 < 0 )
    {
      v24 = 2376LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v23);
      goto LABEL_129;
    }
    v23 = SHRegSetString(hKey, 0LL, L"InfoTip", a3);
    v16 = v23;
    if ( v23 < 0 )
    {
      v24 = 2377LL;
      goto LABEL_26;
    }
    v23 = SHRegSetString(hKey, L"DefaultIcon", 0LL, a4);
    v16 = v23;
    if ( v23 < 0 )
    {
      v24 = 2378LL;
      goto LABEL_26;
    }
    v23 = SHRegSetDWORD(hKey, L"ShellFolder", L"Attributes", 0);
    v16 = v23;
    if ( v23 < 0 )
    {
      v24 = 2382LL;
      goto LABEL_26;
    }
    v23 = SHRegSetDWORD(hKey, L"ShellFolder", L"RestrictedAttributes", 4);
    v16 = v23;
    if ( v23 < 0 )
    {
      v24 = 2384LL;
      goto LABEL_26;
    }
    RegDeleteTreeW(hKey, L"shell");
    v23 = SHRegSetString(hKey, L"shell", 0LL, L"SpotlightClick,SpotlightNext,SpotlightLike,SpotlightDislike");
    v16 = v23;
    if ( v23 < 0 )
    {
      v24 = 2388LL;
      goto LABEL_26;
    }
    v25 = v76;
    v23 = SHRegSetString(hKey, L"shell\\SpotlightClick", L"contentId", v76);
    v16 = v23;
    if ( v23 < 0 )
    {
      v24 = 2390LL;
      goto LABEL_26;
    }
    if ( a9 )
    {
      v23 = SHRegSetString(hKey, L"shell\\SpotlightClick", L"itemPath", a9);
      v16 = v23;
      if ( v23 < 0 )
      {
        v24 = 2393LL;
        goto LABEL_26;
      }
    }
    memset(v90, 0, sizeof(v90));
    if ( a10 && *a10 )
    {
      v27 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v90,
              a10,
              0xFFFFFFFFFFFFFFFFuLL);
      v16 = v27;
      if ( v27 < 0 )
      {
        v28 = (unsigned int)v27;
        v29 = 2402LL;
LABEL_127:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v29,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)v28);
        goto LABEL_128;
      }
    }
    else
    {
      v16 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA44u, v26, (const unsigned __int16 **)&v76, &v75)
        || (v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v90,
                    v76,
                    v75),
            v16 < 0) )
      {
        v28 = (unsigned int)v16;
        v29 = 2398LL;
        goto LABEL_127;
      }
    }
    v30 = SHRegSetString(hKey, L"shell\\SpotlightClick", 0LL, v90[0]);
    v16 = v30;
    if ( v30 < 0 )
    {
      v28 = (unsigned int)v30;
      v29 = 2404LL;
      goto LABEL_127;
    }
    v31 = SHRegSetString(hKey, L"shell\\SpotlightClick", L"Action", L"onClick");
    v16 = v31;
    if ( v31 < 0 )
    {
      v28 = (unsigned int)v31;
      v29 = 2405LL;
      goto LABEL_127;
    }
    v32 = SHRegSetString(hKey, L"shell\\SpotlightClick", L"EdgeUri", v77);
    v16 = v32;
    if ( v32 < 0 )
    {
      v28 = (unsigned int)v32;
      v29 = 2406LL;
      goto LABEL_127;
    }
    v33 = SHRegSetString(
            hKey,
            L"shell\\SpotlightClick\\command",
            L"DelegateExecute",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v16 = v33;
    if ( v33 < 0 )
    {
      v28 = (unsigned int)v33;
      v29 = 2407LL;
      goto LABEL_127;
    }
    memset(v89, 0, sizeof(v89));
    if ( a11 && *a11 )
    {
      v35 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v89,
              a11,
              0xFFFFFFFFFFFFFFFFuLL);
      v16 = v35;
      if ( v35 < 0 )
      {
        v36 = (unsigned int)v35;
        v37 = 2417LL;
LABEL_124:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v37,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)v36);
        goto LABEL_125;
      }
    }
    else
    {
      v16 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA47u, v34, (const unsigned __int16 **)&v77, &v75)
        || (v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v89,
                    v77,
                    v75),
            v16 < 0) )
      {
        v36 = (unsigned int)v16;
        v37 = 2413LL;
        goto LABEL_124;
      }
    }
    v38 = SHRegSetString(hKey, L"shell\\SpotlightNext", 0LL, v89[0]);
    v16 = v38;
    if ( v38 < 0 )
    {
      v36 = (unsigned int)v38;
      v37 = 2419LL;
      goto LABEL_124;
    }
    v39 = SHRegSetString(hKey, L"shell\\SpotlightNext", L"contentId", v25);
    v16 = v39;
    if ( v39 < 0 )
    {
      v36 = (unsigned int)v39;
      v37 = 2420LL;
      goto LABEL_124;
    }
    if ( a9 )
    {
      v40 = SHRegSetString(hKey, L"shell\\SpotlightNext", L"itemPath", a9);
      v16 = v40;
      if ( v40 < 0 )
      {
        v36 = (unsigned int)v40;
        v37 = 2423LL;
        goto LABEL_124;
      }
    }
    v41 = 1;
    v42 = SHRegSetDWORD(hKey, L"shell\\SpotlightNext", L"Next", 1);
    v16 = v42;
    if ( v42 < 0 )
    {
      v36 = (unsigned int)v42;
      v37 = 2425LL;
      goto LABEL_124;
    }
    v43 = SHRegSetString(
            hKey,
            L"shell\\SpotlightNext\\command",
            L"DelegateExecute",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v16 = v43;
    if ( v43 < 0 )
    {
      v36 = (unsigned int)v43;
      v37 = 2426LL;
      goto LABEL_124;
    }
    v44 = SHRegSetDWORD(hKey, L"shell\\SpotlightNext", L"InteractionDisabled", !a7);
    v16 = v44;
    if ( v44 < 0 )
    {
      v36 = (unsigned int)v44;
      v37 = 2427LL;
      goto LABEL_124;
    }
    v45 = SHRegSetString(hKey, L"shell\\SpotlightNext", L"CommandStateSync", &pszStart);
    v16 = v45;
    if ( v45 < 0 )
    {
      v36 = (unsigned int)v45;
      v37 = 2428LL;
      goto LABEL_124;
    }
    v46 = SHRegSetString(
            hKey,
            L"shell\\SpotlightNext",
            L"CommandStateHandler",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v16 = v46;
    if ( v46 < 0 )
    {
      v36 = (unsigned int)v46;
      v37 = 2429LL;
      goto LABEL_124;
    }
    memset(v88, 0, sizeof(v88));
    if ( v78 && *v78 )
    {
      v48 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v88,
              v78,
              0xFFFFFFFFFFFFFFFFuLL);
      v16 = v48;
      if ( v48 < 0 )
      {
        v49 = (unsigned int)v48;
        v50 = 2439LL;
LABEL_121:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v50,
          (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)v49);
        goto LABEL_122;
      }
    }
    else
    {
      v16 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA45u, v47, (const unsigned __int16 **)&v78, &v75)
        || (v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v88,
                    v78,
                    v75),
            v16 < 0) )
      {
        v49 = (unsigned int)v16;
        v50 = 2435LL;
        goto LABEL_121;
      }
    }
    v51 = SHRegSetString(hKey, L"shell\\SpotlightLike", 0LL, v88[0]);
    v16 = v51;
    if ( v51 < 0 )
    {
      v49 = (unsigned int)v51;
      v50 = 2441LL;
      goto LABEL_121;
    }
    v52 = SHRegSetString(hKey, L"shell\\SpotlightLike", L"contentId", v25);
    v16 = v52;
    if ( v52 < 0 )
    {
      v49 = (unsigned int)v52;
      v50 = 2442LL;
      goto LABEL_121;
    }
    if ( a9 )
    {
      v53 = SHRegSetString(hKey, L"shell\\SpotlightLike", L"itemPath", a9);
      v16 = v53;
      if ( v53 < 0 )
      {
        v49 = (unsigned int)v53;
        v50 = 2445LL;
        goto LABEL_121;
      }
    }
    v54 = SHRegSetDWORD(hKey, L"shell\\SpotlightLike", L"Interaction", 3);
    v16 = v54;
    if ( v54 < 0 )
    {
      v49 = (unsigned int)v54;
      v50 = 2447LL;
      goto LABEL_121;
    }
    v55 = SHRegSetString(
            hKey,
            L"shell\\SpotlightLike\\command",
            L"DelegateExecute",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v16 = v55;
    if ( v55 < 0 )
    {
      v49 = (unsigned int)v55;
      v50 = 2448LL;
      goto LABEL_121;
    }
    v56 = SHRegSetDWORD(hKey, L"shell\\SpotlightLike", L"SeparatorBefore", 0);
    v16 = v56;
    if ( v56 < 0 )
    {
      v49 = (unsigned int)v56;
      v50 = 2449LL;
      goto LABEL_121;
    }
    v57 = SHRegSetDWORD(hKey, L"shell\\SpotlightLike", L"InteractionDisabled", !a6);
    v16 = v57;
    if ( v57 < 0 )
    {
      v49 = (unsigned int)v57;
      v50 = 2450LL;
      goto LABEL_121;
    }
    v58 = SHRegSetString(hKey, L"shell\\SpotlightLike", L"CommandStateSync", &pszStart);
    v16 = v58;
    if ( v58 < 0 )
    {
      v49 = (unsigned int)v58;
      v50 = 2451LL;
      goto LABEL_121;
    }
    v59 = SHRegSetString(
            hKey,
            L"shell\\SpotlightLike",
            L"CommandStateHandler",
            L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
    v16 = v59;
    if ( v59 < 0 )
    {
      v49 = (unsigned int)v59;
      v50 = 2452LL;
      goto LABEL_121;
    }
    memset(v87, 0, sizeof(v87));
    if ( v79 && *v79 )
    {
      v61 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v87,
              v79,
              0xFFFFFFFFFFFFFFFFuLL);
      v16 = v61;
      if ( v61 < 0 )
      {
        v62 = (unsigned int)v61;
        v63 = 2461LL;
        goto LABEL_118;
      }
    }
    else
    {
      v16 = -2147467259;
      if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xCA46u, v60, (const unsigned __int16 **)&v79, &v75)
        || (v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    (__int64)v87,
                    v79,
                    v75),
            v16 < 0) )
      {
        v62 = (unsigned int)v16;
        v63 = 2457LL;
        goto LABEL_118;
      }
    }
    v64 = SHRegSetString(hKey, L"shell\\SpotlightDislike", 0LL, v87[0]);
    v16 = v64;
    if ( v64 >= 0 )
    {
      v65 = SHRegSetString(hKey, L"shell\\SpotlightDislike", L"contentId", v25);
      v16 = v65;
      if ( v65 >= 0 )
      {
        if ( a9 && (v66 = SHRegSetString(hKey, L"shell\\SpotlightDislike", L"itemPath", a9), v16 = v66, v66 < 0) )
        {
          v62 = (unsigned int)v66;
          v63 = 2467LL;
        }
        else
        {
          v67 = SHRegSetDWORD(hKey, L"shell\\SpotlightDislike", L"Interaction", 4);
          v16 = v67;
          if ( v67 >= 0 )
          {
            v68 = SHRegSetString(
                    hKey,
                    L"shell\\SpotlightDislike\\command",
                    L"DelegateExecute",
                    L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
            v16 = v68;
            if ( v68 >= 0 )
            {
              v69 = SHRegSetDWORD(hKey, L"shell\\SpotlightDislike", L"InteractionDisabled", !a6);
              v16 = v69;
              if ( v69 >= 0 )
              {
                v70 = SHRegSetString(hKey, L"shell\\SpotlightDislike", L"CommandStateSync", &pszStart);
                v16 = v70;
                if ( v70 >= 0 )
                {
                  v71 = SHRegSetString(
                          hKey,
                          L"shell\\SpotlightDislike",
                          L"CommandStateHandler",
                          L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
                  v16 = v71;
                  if ( v71 >= 0 )
                  {
                    dwItem1 = 0LL;
                    p_dwItem1 = &dwItem1;
                    ppidl = 0LL;
                    v84 = 1;
                    v72 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
                    if ( v72 < 0 )
                    {
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x9AD,
                        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                        (const char *)(unsigned int)v72);
                      v41 = 0;
                    }
                    wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_dwItem1);
                    if ( v41 )
                      SHChangeNotify(2, 0x3000u, dwItem1, 0LL);
                    wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(v91);
                    v16 = 0;
                    wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                      &dwItem1,
                      0LL);
                    goto LABEL_119;
                  }
                  v62 = (unsigned int)v71;
                  v63 = 2473LL;
                }
                else
                {
                  v62 = (unsigned int)v70;
                  v63 = 2472LL;
                }
              }
              else
              {
                v62 = (unsigned int)v69;
                v63 = 2471LL;
              }
            }
            else
            {
              v62 = (unsigned int)v68;
              v63 = 2470LL;
            }
          }
          else
          {
            v62 = (unsigned int)v67;
            v63 = 2469LL;
          }
        }
      }
      else
      {
        v62 = (unsigned int)v65;
        v63 = 2464LL;
      }
    }
    else
    {
      v62 = (unsigned int)v64;
      v63 = 2463LL;
    }
LABEL_118:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v63,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)v62);
LABEL_119:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v87);
LABEL_122:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v88);
LABEL_125:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v89);
LABEL_128:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v90);
    goto LABEL_129;
  }
  v16 = wil::details::in1diag3::Return_Win32(
          retaddr,
          (void *)0x945,
          (unsigned int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)v22,
          dwOptions);
LABEL_129:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
LABEL_132:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v81);
  DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::~SettingSpotlightHotspotActivity((DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity *)v91);
  return (unsigned int)v16;
}
