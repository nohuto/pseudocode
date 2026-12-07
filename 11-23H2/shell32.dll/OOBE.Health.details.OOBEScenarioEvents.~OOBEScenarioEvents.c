/*
 * XREFs of ??1OOBEScenarioEvents@details@Health@OOBE@@QEAA@XZ
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=9
void __fastcall OOBE::Health::details::OOBEScenarioEvents::~OOBEScenarioEvents(BYTE *lpData)
{
  int RedirectionKeyPath; // eax
  unsigned int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rdx
  HKEY hKey; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( lpData[201] && lpData[200] )
  {
    lpSubKey = 0LL;
    RedirectionKeyPath = GetRedirectionKeyPath(
                           L"OOBEHealth",
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                           (char **)&lpSubKey);
    if ( RedirectionKeyPath < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1071LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)RedirectionKeyPath);
LABEL_14:
      lpData[200] = 0;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpSubKey);
      goto LABEL_2;
    }
    hKey = 0LL;
    v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    v4 = retaddr;
    if ( v3 )
    {
      v5 = 1074LL;
    }
    else
    {
      v3 = RegSetValueExW(hKey, L"Health", 0, 3u, lpData, 0xACu);
      v4 = retaddr;
      if ( !v3 )
      {
LABEL_13:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        goto LABEL_14;
      }
      v5 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      v4,
      v5,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)v3);
    goto LABEL_13;
  }
LABEL_2:
  if ( lpData[203] && lpData[202] )
  {
    hKey = 0LL;
    v6 = GetRedirectionKeyPath(
           L"OOBEHealth",
           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
           (char **)&hKey);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1071LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)v6);
LABEL_24:
      lpData[202] = 0;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&hKey);
      goto LABEL_3;
    }
    lpSubKey = 0LL;
    v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)hKey, 0, 0xF003Fu, (PHKEY)&lpSubKey);
    v8 = retaddr;
    if ( v7 )
    {
      v9 = 1074LL;
    }
    else
    {
      v7 = RegSetValueExW((HKEY)lpSubKey, L"Census", 0, 3u, lpData + 172, 0x10u);
      v8 = retaddr;
      if ( !v7 )
      {
LABEL_23:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&lpSubKey);
        goto LABEL_24;
      }
      v9 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      v8,
      v9,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)v7);
    goto LABEL_23;
  }
LABEL_3:
  if ( lpData[205] && lpData[204] )
  {
    hKey = 0LL;
    v10 = GetRedirectionKeyPath(
            L"OOBEHealth",
            L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
            (char **)&hKey);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1071LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
        (const char *)(unsigned int)v10);
LABEL_34:
      lpData[204] = 0;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&hKey);
      return;
    }
    lpSubKey = 0LL;
    v11 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)hKey, 0, 0xF003Fu, (PHKEY)&lpSubKey);
    if ( v11 )
    {
      v12 = 1074LL;
    }
    else
    {
      v11 = RegSetValueExW((HKEY)lpSubKey, L"HealthEvaluation", 0, 3u, lpData + 188, 0xCu);
      if ( !v11 )
      {
LABEL_33:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&lpSubKey);
        goto LABEL_34;
      }
      v12 = 1077LL;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      v12,
      (__int64)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h",
      (const char *)v11);
    goto LABEL_33;
  }
}
