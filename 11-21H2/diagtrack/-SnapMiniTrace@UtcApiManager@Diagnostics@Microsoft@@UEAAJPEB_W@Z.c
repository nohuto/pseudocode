/*
 * XREFs of ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x1801FCC50
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001350 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18001A344 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180020580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N0@Z @ 0x1800208A0 (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x180025AE0 (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007EEA0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18008EFC0 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ @ 0x180112A74 (-ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _lambda_71be83a205906670599469f460912793_::operator() @ 0x1801E995C (_lambda_71be83a205906670599469f460912793_--operator().c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180254F00 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2)
{
  const char *v4; // r9
  WCHAR *v5; // rcx
  const char *v6; // r9
  const WCHAR *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  const char *v11; // r9
  PWSTR *v12; // rax
  unsigned int v13; // ebx
  const char *v14; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rdi
  PWSTR *v16; // rcx
  int Directory; // eax
  unsigned int v18; // ebx
  const char *v19; // r9
  int appended; // eax
  unsigned int v21; // ebx
  const char *v22; // r9
  PWSTR *v23; // rax
  int v24; // eax
  unsigned int v25; // ebx
  const char *v26; // r9
  const char *v27; // r9
  int v28; // [rsp+40h] [rbp-C8h] BYREF
  PWSTR *v29; // [rsp+48h] [rbp-C0h]
  char v30; // [rsp+50h] [rbp-B8h]
  __int64 v31; // [rsp+58h] [rbp-B0h]
  char v32; // [rsp+60h] [rbp-A8h]
  unsigned int v33[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v34; // [rsp+70h] [rbp-98h] BYREF
  __int128 v35; // [rsp+80h] [rbp-88h] BYREF
  __int128 v36; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v37[2]; // [rsp+A0h] [rbp-68h] BYREF
  PWSTR pszPathOut[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v39; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v40; // [rsp+C8h] [rbp-40h]
  _QWORD v41[4]; // [rsp+D0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  if ( a2 )
  {
    Microsoft::Diagnostics::UtcApiManager::ImpersonateRpcCaller(this, (__int64)&v28);
    std::wstring::wstring(v41, a2);
    if ( std::wstring::find((char *)v41, 47, 0LL) == -1 )
    {
      std::wstring::wstring((__int64)pszPathOut, v41[2], 0);
      v5 = (WCHAR *)pszPathOut;
      if ( v40 >= 8 )
        v5 = pszPathOut[0];
      if ( PathCchCanonicalizeEx(v5, v39 + 1, (PCWSTR)a2, 1u) >= 0 )
      {
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(pszPathOut, 1, 0LL);
        v7 = (const WCHAR *)pszPathOut;
        if ( v40 >= 8 )
          v7 = pszPathOut[0];
        if ( GetFileAttributesW(v7) == -1 )
        {
          if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
          {
            v12 = pszPathOut;
            if ( v40 >= 8 )
              v12 = (PWSTR *)pszPathOut[0];
            *(_QWORD *)v33 = v12;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
              (__int64)&dword_1803FB270,
              byte_1803A2456,
              v9,
              (__int64)v10,
              (const WCHAR **)v33);
          }
          v29 = pszPathOut;
          v30 = 1;
          if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A60, 0LL, 0LL) )
          {
            TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v8,
                             v9,
                             v10);
            v37[0] = *((_QWORD *)TraceManager + 4);
            v37[1] = (char *)TraceManager + 272;
            v16 = pszPathOut;
            if ( v40 >= 8 )
              v16 = (PWSTR *)pszPathOut[0];
            *(_QWORD *)&v34 = v16;
            *((_QWORD *)&v34 + 1) = v39;
            v36 = *(_OWORD *)&off_180335A48;
            Directory = Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(
                          (__int64)&v34,
                          0,
                          (__int64)&v36);
            v18 = Directory;
            if ( Directory >= 0 )
            {
              v34 = *(_OWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
              appended = Microsoft::Diagnostics::Utils::String::AppendPath(pszPathOut, (__int64)&v34);
              v21 = appended;
              if ( appended >= 0 )
              {
                v31 = 0LL;
                v32 = 0;
                v23 = pszPathOut;
                if ( v40 >= 8 )
                  v23 = (PWSTR *)pszPathOut[0];
                *(_QWORD *)&v35 = v23;
                *((_QWORD *)&v35 + 1) = v39;
                *(_QWORD *)v33 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v37);
                v24 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                        (__int64)TraceManager,
                        2u,
                        (__int64)&GUID_NULL,
                        (__int64)&GUID_NULL,
                        (__int64)v33,
                        &v35);
                v25 = v24;
                if ( v24 >= 0 )
                {
                  if ( v30 )
                  {
                    v30 = 0;
                    lambda_71be83a205906670599469f460912793_::operator()();
                  }
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszPathOut);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
                  if ( BYTE1(v28) )
                  {
                    BYTE1(v28) = 0;
                    if ( RpcRevertToSelf() )
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        (void *)0x1E4,
                        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                        v27);
                  }
                  return 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x69,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)(unsigned int)v24);
                  if ( v30 )
                  {
                    v30 = 0;
                    lambda_71be83a205906670599469f460912793_::operator()();
                  }
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszPathOut);
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
                  if ( BYTE1(v28) )
                  {
                    BYTE1(v28) = 0;
                    if ( RpcRevertToSelf() )
                      wil::details::in1diag3::_FailFast_Unexpected(
                        retaddr,
                        (void *)0x1E4,
                        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                        v26);
                  }
                  return v25;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x61,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)(unsigned int)appended);
                if ( v30 )
                {
                  v30 = 0;
                  lambda_71be83a205906670599469f460912793_::operator()();
                }
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszPathOut);
                Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
                if ( BYTE1(v28) )
                {
                  BYTE1(v28) = 0;
                  if ( RpcRevertToSelf() )
                    wil::details::in1diag3::_FailFast_Unexpected(
                      retaddr,
                      (void *)0x1E4,
                      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                      v22);
                }
                return v21;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x60,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)(unsigned int)Directory);
              if ( v30 )
              {
                v30 = 0;
                lambda_71be83a205906670599469f460912793_::operator()();
              }
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszPathOut);
              Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
              if ( BYTE1(v28) )
              {
                BYTE1(v28) = 0;
                if ( RpcRevertToSelf() )
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    (void *)0x1E4,
                    (int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                    v19);
              }
              return v18;
            }
          }
          else
          {
            v13 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x5A,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)0x15);
            if ( v30 )
            {
              v30 = 0;
              lambda_71be83a205906670599469f460912793_::operator()();
            }
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszPathOut);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
            if ( BYTE1(v28) )
            {
              BYTE1(v28) = 0;
              if ( RpcRevertToSelf() )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x1E4,
                  (int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                  v14);
            }
            return v13;
          }
        }
        else
        {
          if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
              (__int64)&dword_1803FB270,
              byte_1803A2492);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x43,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszPathOut);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
          if ( BYTE1(v28) )
          {
            BYTE1(v28) = 0;
            if ( RpcRevertToSelf() )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x1E4,
                (int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                v11);
          }
          return 2147942487LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x34,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)pszPathOut);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
        if ( BYTE1(v28) )
        {
          BYTE1(v28) = 0;
          if ( RpcRevertToSelf() )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x1E4,
              (int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
              v6);
        }
        return 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v41);
      if ( BYTE1(v28) )
      {
        BYTE1(v28) = 0;
        if ( RpcRevertToSelf() )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x1E4,
            (int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
            v4);
      }
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
