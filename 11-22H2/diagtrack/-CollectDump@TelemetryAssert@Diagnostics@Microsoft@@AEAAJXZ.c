/*
 * XREFs of ?CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802BF8C0
 * Callers:
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z @ 0x18013D9BC (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x18000D6D8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWrite.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@XZ @ 0x180045024 (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VE.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B6300 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800BA574 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x180144B3C (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1801F54A4 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     ?TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18022B028 (-TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV-$basic_string_view@_W.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x1802330DC (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX_ea_1802330DC.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x180233430 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::TelemetryAssert::CollectDump(
        Microsoft::Diagnostics::TelemetryAssert *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int *v4; // rax
  int v5; // eax
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v8; // r8
  int ScenarioByStableId; // eax
  unsigned int v10; // ebx
  int *v11; // rax
  int v12; // eax
  HRESULT v13; // eax
  unsigned __int32 v14; // ebx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  Microsoft::Diagnostics::EscalationEngine *EscalationEngine; // rdi
  _QWORD *v21; // rsi
  const struct Microsoft::Diagnostics::IScenarioDef *v22; // rbx
  __int64 *v23; // rax
  int v24; // r8d
  int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  DWORD LastError; // [rsp+40h] [rbp-598h] BYREF
  GUID *p_pguid; // [rsp+48h] [rbp-590h] BYREF
  std::_Ref_count_base *v31[2]; // [rsp+50h] [rbp-588h] BYREF
  __int128 v32; // [rsp+60h] [rbp-578h] BYREF
  __int128 v33; // [rsp+70h] [rbp-568h] BYREF
  __int64 v34; // [rsp+80h] [rbp-558h] BYREF
  std::_Ref_count_base *v35; // [rsp+88h] [rbp-550h]
  void **v36; // [rsp+90h] [rbp-548h] BYREF
  std::_Ref_count_base *v37; // [rsp+98h] [rbp-540h]
  __int64 v38; // [rsp+A0h] [rbp-538h] BYREF
  _QWORD v39[2]; // [rsp+B0h] [rbp-528h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-518h] BYREF
  _QWORD v41[8]; // [rsp+D0h] [rbp-508h] BYREF
  GUID pguid; // [rsp+110h] [rbp-4C8h] BYREF
  __int64 (__fastcall ***v43[148])(); // [rsp+120h] [rbp-4B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+0h]

  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459130, 0LL, 0LL) )
  {
    *(_OWORD *)v31 = 0LL;
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    ScenarioByStableId = Microsoft::Diagnostics::ScenarioManager::TryGetScenarioByStableId(
                           (__int64)ScenarioManager,
                           (__m128i *)&Microsoft::Diagnostics::TelemetryAssert::k_assertScenarioStableId,
                           v8,
                           v31);
    v10 = ScenarioByStableId;
    if ( ScenarioByStableId >= 0 )
    {
      if ( v31[0] )
      {
        v13 = CoCreateGuid(&pguid);
        v14 = v13;
        if ( v13 >= 0 )
        {
          std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> &,_GUID &>(
            &v34,
            v31,
            &pguid);
          GetSystemTimeAsFileTime((LPFILETIME)(v34 + 36));
          LODWORD(v33) = 1;
          ___make_shared_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__W4EventOptions_2__std__YA_AV__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___0___QEAW4EventOptions_wil___Z(
            &v36,
            (int *)&v33);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v38,
            &v36);
          Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent(v16, v15);
          EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v17,
                               v18,
                               v19);
          p_pguid = (GUID *)v39;
          v21 = std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,>(v39);
          *(_QWORD *)&v33 = v41;
          v41[0] = off_18037B970;
          v41[1] = &pguid;
          v41[7] = v41;
          v22 = v31[0];
          (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v31[0] + 336LL))(v31[0]);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v40,
            &v34);
          v25 = Microsoft::Diagnostics::EscalationEngine::Execute(
                  EscalationEngine,
                  v22,
                  v23,
                  0,
                  v24,
                  (__int64)v41,
                  (__int64)v21);
          if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*v36, 0xEA60u)
            && (unsigned int)dword_18044F228 > 2
            && tlgKeywordOn((__int64)&dword_18044F228, 4LL) )
          {
            LODWORD(v33) = v25;
            LastError = GetLastError();
            p_pguid = &pguid;
            *(_QWORD *)&v32 = Microsoft::Diagnostics::TelemetryAssert::k_assertScenarioStableId;
            WORD4(v32) = 32;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v26,
              (int)&unk_1803FAC67,
              v27,
              v28,
              (__int64 *)&v32,
              (__int64 *)&p_pguid,
              (__int64)&LastError,
              (__int64)&v33);
          }
          if ( v37 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v37);
          if ( v35 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v35);
          if ( v31[1] )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v31[1]);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBA,
            (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
            (const char *)(unsigned int)v13);
          if ( v31[1] )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v31[1]);
          return v14;
        }
      }
      else
      {
        *(_QWORD *)&v33 = L"TelemetryAssert_DumpCollectionFailed_MissingScenario_0";
        *((_QWORD *)&v33 + 1) = 54LL;
        v32 = v33;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v43,
          (__int64)&v32,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v32 = 0LL;
        v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &LastError,
                (__int64)&v32);
        v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v43,
                *v11);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB4,
            (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
            (const char *)(unsigned int)v12);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v43);
        if ( v31[1] )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v31[1]);
        return 1LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA9,
        (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
        (const char *)(unsigned int)ScenarioByStableId);
      if ( v31[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v31[1]);
      return v10;
    }
  }
  else
  {
    v31[0] = (std::_Ref_count_base *)L"TelemetryAssert_DumpCollectionFailed_ScenarioManagerNotReady_0";
    v31[1] = (std::_Ref_count_base *)62;
    v32 = *(_OWORD *)v31;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v43,
      (__int64)&v32,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v32 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &LastError,
           (__int64)&v32);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v43,
           *v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA0,
        (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
        (const char *)(unsigned int)v5);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v43);
    return 2147942421LL;
  }
}
