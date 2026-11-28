/*
 * XREFs of ?StopOobeLoggingElevatedOperations@@YAX_N@Z @ 0x14008C0D0
 * Callers:
 *     ?PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037114 (-PerformPostOOBEWorkIfNecessary@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14000ABA4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140014218 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031FFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     _alloca_probe @ 0x1400406C0 (_alloca_probe.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x14006B864 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1400703D4 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z @ 0x14007393C (-GetRedirectionKeyPath@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14007909C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z @ 0x140087EDC (--$HandleEvent@$0BK@_N@OOBEHealthTracker@details@Health@OOBE@@SAX_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_QueueOobeTelemetryForUpload@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x14008B410 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_QueueOobeTelemetryForUpload@@@details@wil.c)
 *     OOBE::CompleteTime::SetAsCurrentTime @ 0x14008B494 (OOBE--CompleteTime--SetAsCurrentTime.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x14008CEB0 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall StopOobeLoggingElevatedOperations(char a1)
{
  ULONG v2; // eax
  int RedirectionKeyPath; // eax
  char v4; // cl
  const char *v5; // r9
  void *v6; // rdx
  unsigned int v7; // r8d
  const char *v8; // r9
  unsigned __int32 v9; // eax
  bool v10; // bl
  unsigned __int32 v11; // eax
  unsigned __int32 v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  __int64 pvData; // [rsp+40h] [rbp-C0h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbData[2]; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hkey; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  LPCWCH lpString2; // [rsp+68h] [rbp-98h]
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  BYTE Data[72]; // [rsp+78h] [rbp-88h] BYREF
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1158h] [rbp+1058h]

  memset_0(&Properties, 0, 0x107CuLL);
  Properties.Wnode.BufferSize = 4220;
  Properties.LoggerNameOffset = 120;
  Properties.LogFileNameOffset = 2170;
  v2 = ControlTraceW(0LL, L"CloudExperienceHostOobe", &Properties, 1u);
  if ( v2 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      81LL,
      (__int64)"onecoreuap\\restricted\\shell\\inc\\StopOobeLogging.h",
      (const char *)v2);
  lpSubKey = 0LL;
  lpString2 = (LPCWCH)L"SYSTEM\\CurrentControlSet\\Control\\WMI\\AutoLogger";
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&lpSubKey,
    0LL);
  RedirectionKeyPath = GetRedirectionKeyPath(
                         L"ETWAutoLoggerPath",
                         (const unsigned __int16 *)lpString2,
                         (unsigned __int16 **)&lpSubKey);
  if ( RedirectionKeyPath < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x59,
      (int)"onecoreuap\\restricted\\shell\\inc\\StopOobeLogging.h",
      (const char *)(unsigned int)RedirectionKeyPath);
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &phkResult,
      (char *)lpString2,
      0xFFFFFFFFFFFFFFFFuLL,
      v5);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpSubKey,
      phkResult);
    if ( !lpSubKey )
      wil::details::in1diag3::_Log_NullAlloc(retaddr, v6, v7, v8);
  }
  hKey = 0LL;
  if ( lpSubKey )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v9 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey);
    if ( v9 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        97LL,
        (__int64)"onecoreuap\\restricted\\shell\\inc\\StopOobeLogging.h",
        (const char *)v9);
    }
    else
    {
      hkey = 0LL;
      LODWORD(pvData) = 0;
      *(_DWORD *)Data = 0;
      v10 = 0;
      cbData[0] = 4;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hkey,
        0LL);
      if ( !RegOpenKeyExW(hKey, L"CloudExperienceHostOobe", 0, 0x2001Fu, &hkey)
        && !RegGetValueW(hkey, 0LL, L"Start", 0x20000018u, 0LL, &pvData, cbData)
        && (_DWORD)pvData == 1 )
      {
        goto LABEL_18;
      }
      if ( CompareStringOrdinal(lpSubKey, -1, lpString2, -1, 1) != 2 )
      {
        phkResult = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          &phkResult,
          0LL);
        v11 = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"SYSTEM\\CurrentControlSet\\Control\\WMI\\Autologger\\CloudExperienceHostOobe",
                0,
                0x2001Fu,
                &phkResult);
        if ( v11 )
        {
          wil::details::in1diag3::_Log_Win32(
            retaddr,
            116LL,
            (__int64)"onecoreuap\\restricted\\shell\\inc\\StopOobeLogging.h",
            (const char *)v11);
        }
        else if ( !RegGetValueW(phkResult, 0LL, L"Start", 0x20000018u, 0LL, &pvData, cbData) )
        {
          v10 = (_DWORD)pvData == 1;
        }
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
        if ( v10 )
        {
LABEL_18:
          v12 = RegSetValueExW(hkey, L"Start", 0, 4u, Data, cbData[0]);
          if ( v12 )
          {
            wil::details::in1diag3::_Log_Win32(
              retaddr,
              126LL,
              (__int64)"onecoreuap\\restricted\\shell\\inc\\StopOobeLogging.h",
              (const char *)v12);
          }
          else if ( a1 )
          {
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_QueueOobeTelemetryForUpload>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_QueueOobeTelemetryForUpload>::GetImpl'::`2'::impl,
              0,
              v13,
              v14);
          }
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
    }
  }
  OOBE::Health::details::OOBEHealthTracker::HandleEvent<26,bool>(v4);
  v15 = OOBE::CompleteTime::SetAsCurrentTime();
  if ( v15 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x96,
      (int)"onecoreuap\\restricted\\shell\\inc\\StopOobeLogging.h",
      (const char *)(unsigned int)v15);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  if ( lpSubKey )
    CoTaskMemFree((LPVOID)lpSubKey);
}
