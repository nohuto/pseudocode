/*
 * XREFs of ??1OOBEScenarioEvents@details@Health@OOBE@@QEAA@XZ @ 0x1400390A8
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__ @ 0x140043370 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits__.c)
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits___0 @ 0x140043390 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits___0.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14000ABA4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140014218 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031FFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1400703D4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x14007393C (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14007909C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall OOBE::Health::details::OOBEScenarioEvents::~OOBEScenarioEvents(BYTE *lpData)
{
  int RedirectionKeyPath; // eax
  unsigned __int32 v3; // eax
  __int64 v4; // rdx
  WCHAR *v5; // rcx
  int v6; // eax
  unsigned __int32 v7; // eax
  __int64 v8; // rdx
  WCHAR *v9; // rcx
  int v10; // eax
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  WCHAR *v13; // rcx
  unsigned int phkResult; // [rsp+20h] [rbp-10h]
  unsigned int phkResulta; // [rsp+20h] [rbp-10h]
  unsigned int phkResultb; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HKEY hKey; // [rsp+50h] [rbp+20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp+28h] BYREF

  if ( !lpData[201] || !lpData[200] )
    goto LABEL_2;
  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"OOBEHealth",
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                         (unsigned __int16 **)&lpSubKey);
  if ( RedirectionKeyPath < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42F,
      (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)RedirectionKeyPath);
    goto LABEL_14;
  }
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
  if ( v3 )
  {
    v4 = 1074LL;
LABEL_12:
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v4,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)v3,
      phkResult);
    goto LABEL_13;
  }
  v3 = RegSetValueExW(hKey, L"Health", 0, 3u, lpData, 0xACu);
  if ( v3 )
  {
    v4 = 1077LL;
    goto LABEL_12;
  }
LABEL_13:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
LABEL_14:
  v5 = (WCHAR *)lpSubKey;
  lpData[200] = 0;
  if ( v5 )
    CoTaskMemFree(v5);
LABEL_2:
  if ( !lpData[203] || !lpData[202] )
    goto LABEL_3;
  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v6 = GetRedirectionKeyPath(
         L"OOBEHealth",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
         (unsigned __int16 **)&lpSubKey);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x42F,
      (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)(unsigned int)v6);
    goto LABEL_25;
  }
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
  if ( v7 )
  {
    v8 = 1074LL;
LABEL_23:
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v8,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)v7,
      phkResulta);
    goto LABEL_24;
  }
  v7 = RegSetValueExW(hKey, L"Census", 0, 3u, lpData + 172, 0x10u);
  if ( v7 )
  {
    v8 = 1077LL;
    goto LABEL_23;
  }
LABEL_24:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
LABEL_25:
  v9 = (WCHAR *)lpSubKey;
  lpData[202] = 0;
  if ( v9 )
    CoTaskMemFree(v9);
LABEL_3:
  if ( lpData[205] && lpData[204] )
  {
    lpSubKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &lpSubKey,
      0LL);
    v10 = GetRedirectionKeyPath(
            L"OOBEHealth",
            L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
            (unsigned __int16 **)&lpSubKey);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x42F,
        (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)v10);
      goto LABEL_36;
    }
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v11 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    if ( v11 )
    {
      v12 = 1074LL;
    }
    else
    {
      v11 = RegSetValueExW(hKey, L"HealthEvaluation", 0, 3u, lpData + 188, 0xCu);
      if ( !v11 )
      {
LABEL_35:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
LABEL_36:
        v13 = (WCHAR *)lpSubKey;
        lpData[204] = 0;
        if ( v13 )
          CoTaskMemFree(v13);
        return;
      }
      v12 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v12,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)v11,
      phkResultb);
    goto LABEL_35;
  }
}
