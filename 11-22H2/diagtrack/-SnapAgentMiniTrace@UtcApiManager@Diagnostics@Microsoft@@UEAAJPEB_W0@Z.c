/*
 * XREFs of ?SnapAgentMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z @ 0x180091CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x1800191B0 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800918B4 (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?CreateDirectoryAndGetHandle@@YAHV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEBU_SECURITY_ATTRIBUTES@@PEAPEAXKK@Z @ 0x180092124 (-CreateDirectoryAndGetHandle@@YAHV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@PEBU_SECURI.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800F0A84 (--1-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     ?GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801332D0 (-GetFinalPathByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV-$basic_string@_WU-$cha.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013CA48 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801419F0 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ @ 0x1801602C0 (-ImpersonateRpcCaller@UtcApiManager@Diagnostics@Microsoft@@AEAA@XZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SnapAgentMiniTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        const wchar_t *a3)
{
  __int64 v6; // rax
  const char *v7; // r9
  unsigned int LastError; // ebx
  const char *v9; // r9
  char *v10; // rbx
  int FinalPathByHandle; // eax
  unsigned int v12; // esi
  const char *v13; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  int v15; // ecx
  unsigned int OwnerScenarioId; // r9d
  __int64 v17; // rdi
  _QWORD *v18; // rax
  int v19; // eax
  unsigned int v20; // edi
  const char *v21; // r9
  const char *v22; // r9
  ULONG v23; // [rsp+20h] [rbp-D8h]
  ULONG v24; // [rsp+20h] [rbp-D8h]
  ULONG v25; // [rsp+20h] [rbp-D8h]
  char v26; // [rsp+31h] [rbp-C7h]
  HLOCAL hMem; // [rsp+38h] [rbp-C0h] BYREF
  HANDLE hObject[2]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+50h] [rbp-A8h]
  int v30[4]; // [rsp+60h] [rbp-98h] BYREF
  _QWORD v31[2]; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v32[2]; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v33[2]; // [rsp+90h] [rbp-68h] BYREF
  int v34[4]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-48h]
  _QWORD v36[2]; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v37; // [rsp+C8h] [rbp-30h]
  unsigned __int64 v38; // [rsp+D0h] [rbp-28h]
  struct _GUID v39; // [rsp+D8h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  if ( a2 && a3 )
  {
    if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180459170 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::UtcApiManager::ImpersonateRpcCaller(this);
      *(_OWORD *)hObject = *(_OWORD *)&off_180372F98;
      Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(&hMem, (__m128i *)hObject);
      LODWORD(hObject[0]) = 24;
      hObject[1] = hMem;
      LODWORD(v29) = 0;
      *(_OWORD *)v34 = *(_OWORD *)hObject;
      v35 = v29;
      v17 = -1LL;
      hObject[0] = (HANDLE)-1LL;
      *(_QWORD *)v30 = a2;
      v6 = -1LL;
      do
        ++v6;
      while ( a2[v6] );
      *(_QWORD *)&v30[2] = v6;
      if ( (unsigned int)CreateDirectoryAndGetHandle((int)v30, (int)v34, (int)hObject, 0, 0) )
      {
        v36[0] = 0LL;
        v37 = 0LL;
        v38 = 7LL;
        v10 = (char *)hObject[0];
        FinalPathByHandle = Microsoft::Diagnostics::Utils::FileSystem::GetFinalPathByHandle(hObject[0]);
        v12 = FinalPathByHandle;
        if ( FinalPathByHandle >= 0 )
        {
          TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          v33[0] = *((_QWORD *)TraceManager + 4);
          v33[1] = (char *)TraceManager + 272;
          OwnerScenarioId = (unsigned int)Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                                            (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v33,
                                            &v39);
          v31[0] = a3;
          do
            ++v17;
          while ( a3[v17] );
          v31[1] = v17;
          v18 = v36;
          if ( v38 >= 8 )
            v18 = (_QWORD *)v36[0];
          v32[0] = v18;
          v32[1] = v37;
          v19 = Microsoft::Diagnostics::UtcApiManager::SnapAgentTraces(
                  v15,
                  (unsigned int)v32,
                  (unsigned int)v31,
                  OwnerScenarioId,
                  0,
                  513);
          v20 = v19;
          if ( v19 >= 0 )
          {
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(hObject);
            wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hMem);
            if ( v26 && RpcRevertToSelf() )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x1F4,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                v22);
            return 0LL;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xAF,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)(unsigned int)v19,
              v25);
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
            if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              CloseHandle(v10);
            if ( hMem )
              LocalFree(hMem);
            if ( v26 && RpcRevertToSelf() )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0x1F4,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
                v21);
            return v20;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xA5,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)(unsigned int)FinalPathByHandle,
            v24);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v36);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(hObject);
          wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hMem);
          if ( v26 && RpcRevertToSelf() )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x1F4,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
              v13);
          return v12;
        }
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0xA1,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                      v7);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(hObject);
        wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&hMem);
        if ( v26 )
        {
          if ( RpcRevertToSelf() )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x1F4,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
              v9);
        }
        return LastError;
      }
    }
    else
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x92,
               (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)0x15,
               v23);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL,
      v23);
    return 2147942487LL;
  }
}
