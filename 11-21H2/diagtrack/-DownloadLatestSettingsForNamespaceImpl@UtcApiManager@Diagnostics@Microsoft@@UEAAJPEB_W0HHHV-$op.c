/*
 * XREFs of ?DownloadLatestSettingsForNamespaceImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHHV?$optional@K@std@@H@Z @ 0x180051EA0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@444@Z @ 0x1800078A8 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180050E58 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@@Z @ 0x180052460 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@UDownl.c)
 *     ??$?0UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@?$_Ref_count_obj2@UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@std@@QEAA@$$QEAUDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@Z @ 0x1800526F8 (--$-0UDownloadLatestSettingsData@SettingsManager@Diagnostics@Microsoft@@@-$_Ref_count_obj2@UDown.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x180052778 (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097734 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097A14 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     _lambda_87c83cfef00e9798620293ce4936aecd_::operator() @ 0x1801E9D68 (_lambda_87c83cfef00e9798620293ce4936aecd_--operator().c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsForNamespaceImpl(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        int a8)
{
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  unsigned int v15; // ebx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::SystemStateManager *v17; // rax
  std::_Ref_count_base *v18; // rax
  void *v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  std::_Ref_count_base *v24; // rbx
  int v25; // eax
  unsigned int v26; // edi
  unsigned int v27; // [rsp+20h] [rbp-E0h]
  char v28; // [rsp+50h] [rbp-B0h] BYREF
  char v29; // [rsp+51h] [rbp-AFh]
  void *v30; // [rsp+58h] [rbp-A8h]
  int v31; // [rsp+60h] [rbp-A0h] BYREF
  int v32; // [rsp+64h] [rbp-9Ch] BYREF
  int v33; // [rsp+68h] [rbp-98h] BYREF
  int v34; // [rsp+6Ch] [rbp-94h] BYREF
  int v35; // [rsp+70h] [rbp-90h]
  char *v36; // [rsp+78h] [rbp-88h] BYREF
  std::_Ref_count_base *v37; // [rsp+80h] [rbp-80h]
  int v38; // [rsp+88h] [rbp-78h] BYREF
  const WCHAR *v39; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v40[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v41[10]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v42[32]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v43[36]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v44; // [rsp+134h] [rbp+34h]
  int v45; // [rsp+13Ch] [rbp+3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v35 = a4;
  v11 = 0LL;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
  {
    v31 = a8;
    v13 = 0xFFFFFFFFLL;
    if ( BYTE4(a7) )
      v13 = (unsigned int)a7;
    v32 = v13;
    v33 = a6;
    v34 = a5;
    v39 = a3;
    *(_QWORD *)v40 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      byte_1803A1ABB,
      v11,
      v12,
      (const WCHAR **)v40,
      &v39,
      (__int64)&v34,
      (__int64)&v33,
      (__int64)&v32,
      (__int64)&v31);
    v11 = 0LL;
  }
  v29 = 1;
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5AC,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL,
      v27);
LABEL_10:
    v29 = 0;
    lambda_87c83cfef00e9798620293ce4936aecd_::operator()(&v28);
    return 2147942487LL;
  }
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL,
      v27);
    goto LABEL_10;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A00, v11, 0LL) )
  {
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x5B7,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15,
            v27);
    v29 = 0;
    lambda_87c83cfef00e9798620293ce4936aecd_::operator()(&v28);
    return v15;
  }
  if ( !_InterlockedCompareExchange64(&qword_180404A18, v11, 0LL) )
  {
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x5BD,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15,
            v27);
    v29 = 0;
    lambda_87c83cfef00e9798620293ce4936aecd_::operator()(&v28);
    return v15;
  }
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v38, 0) & 4) == 0 )
  {
    v15 = -2017123067;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C52505LL,
      v27);
    v29 = 0;
    lambda_87c83cfef00e9798620293ce4936aecd_::operator()(&v28);
    return v15;
  }
  if ( !a5 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0, 0LL, 0LL) )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x5CB,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15,
              v27);
      v29 = 0;
      lambda_87c83cfef00e9798620293ce4936aecd_::operator()(&v28);
      return v15;
    }
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager) )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x5D1,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x4C6,
              v27);
      v29 = 0;
      lambda_87c83cfef00e9798620293ce4936aecd_::operator()(&v28);
      return v15;
    }
  }
  if ( !a6 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0, 0LL, 0LL) )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x5DA,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15,
              v27);
      v29 = 0;
      lambda_87c83cfef00e9798620293ce4936aecd_::operator()(&v28);
      return v15;
    }
    v17 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v17) )
    {
      v15 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x5E0,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x27F,
              v27);
      v29 = 0;
      lambda_87c83cfef00e9798620293ce4936aecd_::operator()(&v28);
      return v15;
    }
  }
  std::wstring::wstring(v42, a2);
  std::wstring::wstring(v43, a3);
  v43[32] = a5 != 0;
  v43[33] = v35 != 0;
  v44 = a7;
  v45 = -2017128408;
  v30 = operator new(0x60uLL);
  v18 = (std::_Ref_count_base *)std::_Ref_count_obj2<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>::_Ref_count_obj2<Microsoft::Diagnostics::SettingsManager::DownloadLatestSettingsData>(
                                  v30,
                                  v42);
  v36 = (char *)v18 + 16;
  v37 = v18;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v43);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v42);
  wil::details::ResetEvent(*(wil::details **)(a1 + 40), v19);
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v20,
                      v21,
                      v22);
  Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork(SettingsManager, &v36);
  if ( a8 )
  {
    if ( v37 )
      std::_Ref_count_base::_Decref(v37);
    v29 = 0;
    lambda_87c83cfef00e9798620293ce4936aecd_::operator()(&v28);
    return 0LL;
  }
  else
  {
    v24 = v37;
    if ( v37 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v37 + 2);
      v24 = v37;
    }
    v41[0] = off_180336FD8;
    v41[1] = v36;
    v41[2] = v24;
    v41[7] = v41;
    v25 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(
            a1,
            *(_QWORD *)(a1 + 40),
            120000LL,
            v41);
    v26 = v25;
    if ( v25 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v25,
        v27);
    if ( v24 )
      std::_Ref_count_base::_Decref(v24);
    v29 = 0;
    lambda_87c83cfef00e9798620293ce4936aecd_::operator()(&v28);
    return v26;
  }
}
