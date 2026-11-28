/*
 * XREFs of ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x180126FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x1800066E8 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D13C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D430 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x180050220 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$CBV12@@std@@QEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800E67FC (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x18011385C (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x1801274DC (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@UDownl.c)
 *     ??$?0UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@?$_Ref_count_obj2@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@QEAA@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x18015C990 (--$-0UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@-$_Ref_count_obj2@UDown.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     _lambda_bd97dfef054ff8192bd96290dd2e5f8a_::operator() @ 0x1801F68D4 (_lambda_bd97dfef054ff8192bd96290dd2e5f8a_--operator().c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl(
        __int64 a1,
        _WORD *a2,
        WCHAR *a3,
        const char *a4,
        int a5,
        int a6,
        __int64 a7,
        int a8)
{
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned int v14; // ebx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::SystemStateManager *v16; // rax
  WCHAR *v17; // rbx
  void *v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // r8
  const char *v21; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  int v23; // eax
  unsigned int v24; // edi
  char v25; // [rsp+50h] [rbp-B0h] BYREF
  char v26; // [rsp+51h] [rbp-AFh]
  int v27; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v28[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  int v30; // [rsp+64h] [rbp-9Ch] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+6Ch] [rbp-94h]
  WCHAR *v33; // [rsp+70h] [rbp-90h] BYREF
  std::_Ref_count_base *v34; // [rsp+78h] [rbp-88h]
  _QWORD v35[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36[8]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v37[4]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v38[4]; // [rsp+F0h] [rbp-10h] BYREF
  bool v39; // [rsp+110h] [rbp+10h]
  bool v40; // [rsp+111h] [rbp+11h]
  __int64 v41; // [rsp+114h] [rbp+14h]
  int v42; // [rsp+11Ch] [rbp+1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v32 = (int)a4;
  v11 = 0LL;
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
  {
    v29 = a8;
    v12 = 0xFFFFFFFFLL;
    if ( BYTE4(a7) )
      v12 = (unsigned int)a7;
    v30 = v12;
    v31 = a6;
    v27 = a5;
    v33 = a3;
    *(_QWORD *)v28 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      (int)&unk_1803E85E3,
      v11,
      (__int64)a4,
      (const WCHAR **)v28,
      (const WCHAR **)&v33,
      (__int64)&v27,
      (__int64)&v31,
      (__int64)&v30,
      (__int64)&v29);
    v11 = 0LL;
  }
  v26 = 1;
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62A,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
LABEL_10:
    v26 = 0;
    lambda_bd97dfef054ff8192bd96290dd2e5f8a_::operator()(&v25);
    return 2147942487LL;
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    goto LABEL_10;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180456100, v11, 0LL) )
  {
    v14 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x635,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15);
    v26 = 0;
    lambda_bd97dfef054ff8192bd96290dd2e5f8a_::operator()(&v25);
    return v14;
  }
  if ( (qword_180456260 & 4) == 0 )
  {
    v14 = -2017123067;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63B,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C52505LL);
    v26 = 0;
    lambda_bd97dfef054ff8192bd96290dd2e5f8a_::operator()(&v25);
    return v14;
  }
  if ( !a5 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180456198, v11, 0LL) )
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x643,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      v26 = 0;
      lambda_bd97dfef054ff8192bd96290dd2e5f8a_::operator()(&v25);
      return v14;
    }
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           (__int64)a2,
                           v11,
                           a4);
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager) )
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x649,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x4C6);
      v26 = 0;
      lambda_bd97dfef054ff8192bd96290dd2e5f8a_::operator()(&v25);
      return v14;
    }
  }
  if ( !a6 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180456198, 0LL, 0LL) )
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x652,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      v26 = 0;
      lambda_bd97dfef054ff8192bd96290dd2e5f8a_::operator()(&v25);
      return v14;
    }
    v16 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            (__int64)a2,
            v11,
            a4);
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v16) )
    {
      v14 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x658,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x27F);
      v26 = 0;
      lambda_bd97dfef054ff8192bd96290dd2e5f8a_::operator()(&v25);
      return v14;
    }
  }
  std::wstring::wstring(v37, a2);
  std::wstring::wstring(v38, a3);
  v39 = a5 != 0;
  v40 = v32 != 0;
  v41 = a7;
  v42 = -2017128408;
  *(_QWORD *)v28 = operator new(0x60uLL);
  v17 = (WCHAR *)std::_Ref_count_obj2<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>::_Ref_count_obj2<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
                   *(_QWORD *)v28,
                   v37);
  v33 = v17 + 8;
  v34 = (std::_Ref_count_base *)v17;
  std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
  wil::details::ResetEvent(*(wil::details **)(a1 + 48), v18);
  if ( _InterlockedCompareExchange64(&qword_1804560E8, 0LL, 0LL) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v19,
                        v20,
                        v21);
    Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(SettingsManager, &v33);
    if ( !a8 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        v35,
        &v33);
      v36[0] = (__int64)off_180376188;
      v36[1] = v35[0];
      v36[2] = v35[1];
      v36[7] = (__int64)v36;
      v23 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(
              a1,
              *(_QWORD *)(a1 + 48),
              0x1D4C0u,
              v36);
      v14 = v23;
      if ( v23 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x67B,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v23);
      if ( v34 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v34);
      v26 = 0;
      lambda_bd97dfef054ff8192bd96290dd2e5f8a_::operator()(&v25);
      return v14;
    }
    if ( v34 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v34);
    v26 = 0;
    lambda_bd97dfef054ff8192bd96290dd2e5f8a_::operator()(&v25);
    return 0LL;
  }
  else
  {
    v24 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x672,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15);
    if ( v17 )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v17);
    v26 = 0;
    lambda_bd97dfef054ff8192bd96290dd2e5f8a_::operator()(&v25);
    return v24;
  }
}
