/*
 * XREFs of ?StopOobeLoggingElevatedOperations@@YAXXZ @ 0x1400A2954
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400368EC (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14002A0B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x14002A0F0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14003503C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     _alloca_probe @ 0x140056530 (_alloca_probe.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14007EAF8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x14008A2A4 (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x14009E610 (--$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     OOBE::CompleteTime::SetAsCurrentTime @ 0x1400A1D10 (OOBE--CompleteTime--SetAsCurrentTime.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1400A36C8 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_OobeRestoreDataLayer@@@details@wil@@QEAA_NXZ @ 0x1400A3704 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_OobeRestoreDataLayer@@@details@wi.c)
 */

void StopOobeLoggingElevatedOperations(void)
{
  ULONG v0; // eax
  int RedirectionKeyPath; // eax
  const char *v2; // r9
  void *v3; // rdx
  unsigned int v4; // r8d
  const char *v5; // r9
  unsigned __int32 v6; // eax
  bool v7; // bl
  unsigned __int32 v8; // eax
  unsigned __int32 v9; // eax
  char v10; // cl
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  HKEY phkResult; // [rsp+40h] [rbp-C0h] BYREF
  __int64 pvData; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpSubKey; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cbData[2]; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hkey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  BYTE Data[16]; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1118h] [rbp+1018h]

  memset_0(&Properties, 0, 0x107CuLL);
  Properties.Wnode.BufferSize = 4220;
  Properties.LoggerNameOffset = 120;
  Properties.LogFileNameOffset = 2170;
  v0 = ControlTraceW(0LL, L"CloudExperienceHostOobe", &Properties, 1u);
  if ( v0 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      31LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\StopOobeLogging.h",
      (const char *)v0);
  lpSubKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpSubKey,
    0LL);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"ETWAutoLoggerPath",
                         L"SYSTEM\\CurrentControlSet\\Control\\WMI\\AutoLogger",
                         (unsigned __int16 **)&lpSubKey);
  if ( RedirectionKeyPath < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x27,
      (int)"onecoreuap\\restricted\\shell\\inc\\StopOobeLogging.h",
      (const char *)(unsigned int)RedirectionKeyPath);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &phkResult,
      (char *)L"SYSTEM\\CurrentControlSet\\Control\\WMI\\AutoLogger",
      0xFFFFFFFFFFFFFFFFuLL,
      v2);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpSubKey,
      phkResult);
    if ( !lpSubKey )
      wil::details::in1diag3::_Log_NullAlloc(retaddr, v3, v4, v5);
  }
  hKey = 0LL;
  if ( lpSubKey )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey);
    if ( v6 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        47LL,
        (__int64)"onecoreuap\\restricted\\shell\\inc\\StopOobeLogging.h",
        (const char *)v6);
    }
    else
    {
      hkey = 0LL;
      LODWORD(pvData) = 0;
      *(_DWORD *)Data = 0;
      v7 = 0;
      cbData[0] = 4;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hkey,
        0LL);
      if ( !RegOpenKeyExW(hKey, L"CloudExperienceHostOobe", 0, 0x2001Fu, &hkey)
        && !RegGetValueW(hkey, 0LL, L"Start", 0x20000018u, 0LL, &pvData, cbData)
        && (_DWORD)pvData == 1 )
      {
        goto LABEL_20;
      }
      if ( CompareStringOrdinal(lpSubKey, -1, L"SYSTEM\\CurrentControlSet\\Control\\WMI\\AutoLogger", -1, 1) != 2 )
      {
        phkResult = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          &phkResult,
          0LL);
        v8 = RegOpenKeyExW(
               HKEY_LOCAL_MACHINE,
               L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\CloudExperienceHostOobe",
               0,
               0x2001Fu,
               &phkResult);
        if ( v8 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            66LL,
            (__int64)"onecoreuap\\restricted\\shell\\inc\\StopOobeLogging.h",
            (const char *)v8);
        }
        else if ( !RegGetValueW(phkResult, 0LL, L"Start", 0x20000018u, 0LL, &pvData, cbData) )
        {
          v7 = (_DWORD)pvData == 1;
        }
        if ( phkResult )
          RegCloseKey(phkResult);
        if ( v7 )
        {
LABEL_20:
          v9 = RegSetValueExW(hkey, L"Start", 0, 4u, Data, cbData[0]);
          if ( v9 )
            wil::details::in1diag3::_Log_Win32(
              retaddr,
              77LL,
              (__int64)"onecoreuap\\restricted\\shell\\inc\\StopOobeLogging.h",
              (const char *)v9);
        }
      }
      if ( hkey )
        RegCloseKey(hkey);
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_OobeRestoreDataLayer>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_OobeRestoreDataLayer>::GetImpl'::`2'::impl) )
  {
    phkResult = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    v11 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
            0,
            0x2001Bu,
            &phkResult);
    if ( v11 )
    {
      v12 = 84LL;
    }
    else
    {
      v11 = RegDeleteValueW(phkResult, L"RestoreStatus");
      if ( !v11 )
        goto LABEL_30;
      v12 = 86LL;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      v12,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\StopOobeLogging.h",
      (const char *)v11);
LABEL_30:
    v10 = (char)phkResult;
    if ( phkResult )
      RegCloseKey(phkResult);
  }
  OOBE::Health::details::OOBEHealthTracker::HandleEvent<26,bool>(v10);
  v13 = OOBE::CompleteTime::SetAsCurrentTime();
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x60,
      (int)"onecoreuap\\restricted\\shell\\inc\\StopOobeLogging.h",
      (const char *)(unsigned int)v13);
  if ( hKey )
    RegCloseKey(hKey);
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
