/*
 * XREFs of ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJXZ @ 0x180207370
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800BA288 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800FB67C (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013C318 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEBUTraceIdMessage@23@@Z @ 0x1801F0884 (-SendStopTraceMessageToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJPEAVAgentTransport@23@AEB.c)
 *     wil::scope_exit__lambda_7b178539388e34e6aeba58223f355d85___ @ 0x1801F44D0 (wil--scope_exit__lambda_7b178539388e34e6aeba58223f355d85___.c)
 *     _lambda_7b178539388e34e6aeba58223f355d85_::_lambda_7b178539388e34e6aeba58223f355d85_ @ 0x1801F4624 (_lambda_7b178539388e34e6aeba58223f355d85_--_lambda_7b178539388e34e6aeba58223f355d85_.c)
 *     wil::details::lambda_call__lambda_7b178539388e34e6aeba58223f355d85___::_lambda_call__lambda_7b178539388e34e6aeba58223f355d85___ @ 0x1801F4C90 (wil--details--lambda_call__lambda_7b178539388e34e6aeba58223f355d85___--_lambda_call__lambda_7b17.c)
 *     ?RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z @ 0x180204320 (-RemoveTrace@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@AEBU_GUID@@_K_N@Z.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1802075C8 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180269148 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::StopCustomTrace(
        Microsoft::Diagnostics::UtcApiManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  struct _GUID *OwnerScenarioId; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 ***AgentManager; // rax
  int v14; // eax
  int v15; // eax
  unsigned int v16; // ebx
  __int64 OwnerTraceProfileHash; // rax
  int v18[2]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v19[3]; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v20[16]; // [rsp+50h] [rbp-68h] BYREF
  __int64 v21; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v22[4]; // [rsp+68h] [rbp-50h] BYREF
  GUID v23; // [rsp+6Ch] [rbp-4Ch]
  GUID v24; // [rsp+7Ch] [rbp-3Ch]
  __int64 v25; // [rsp+90h] [rbp-28h]
  struct _GUID v26; // [rsp+98h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180456140 + 1, 0LL, 0LL) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xDD0,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                   (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                   a2,
                   a3,
                   a4);
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v6,
      byte_1803E7DDA);
  v19[0] = *((_QWORD *)TraceManager + 2);
  v19[1] = (char *)TraceManager + 272;
  v7 = lambda_7b178539388e34e6aeba58223f355d85_::_lambda_7b178539388e34e6aeba58223f355d85_(&v21, (__int64)v19);
  wil::scope_exit__lambda_7b178539388e34e6aeba58223f355d85___((__int64)v20, v7);
  OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                      (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v19,
                      &v26);
  v9 = *(_QWORD *)&OwnerScenarioId->Data1 - *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1;
  if ( *(_QWORD *)&OwnerScenarioId->Data1 == *(_QWORD *)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data1 )
    v9 = *(_QWORD *)OwnerScenarioId->Data4 - *(_QWORD *)Microsoft::Diagnostics::UtcApiManager::k_customTraceId.Data4;
  if ( v9 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE00,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5100DLL);
    wil::details::lambda_call__lambda_7b178539388e34e6aeba58223f355d85___::_lambda_call__lambda_7b178539388e34e6aeba58223f355d85___((__int64)v20);
    return 2277838861LL;
  }
  else
  {
    *(_QWORD *)v18 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v19);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804561D0, 0LL, 0LL) )
    {
      v22[0] = 0;
      v23 = Microsoft::Diagnostics::UtcApiManager::k_customTraceId;
      v24 = GUID_NULL;
      v25 = *(_QWORD *)v18;
      AgentManager = (__int64 ***)Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
                                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                    v10,
                                    v11,
                                    v12);
      v14 = Microsoft::Diagnostics::AgentManager::SendStopTraceMessageToAgents(
              AgentManager,
              0LL,
              (const struct Microsoft::Diagnostics::TraceIdMessage *)v22);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xDEF,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v14);
    }
    LOBYTE(v10) = 0;
    v15 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(
            TraceManager,
            v10,
            &Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
            &GUID_NULL,
            v18);
    v16 = v15;
    if ( v15 >= 0 )
    {
      OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v19);
      Microsoft::Diagnostics::TraceManager::RemoveTrace(
        (__int64)TraceManager,
        0,
        (__int64)&Microsoft::Diagnostics::UtcApiManager::k_customTraceId,
        OwnerTraceProfileHash);
      wil::details::lambda_call__lambda_7b178539388e34e6aeba58223f355d85___::_lambda_call__lambda_7b178539388e34e6aeba58223f355d85___((__int64)v20);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDF6,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v15);
      wil::details::lambda_call__lambda_7b178539388e34e6aeba58223f355d85___::_lambda_call__lambda_7b178539388e34e6aeba58223f355d85___((__int64)v20);
      return v16;
    }
  }
}
