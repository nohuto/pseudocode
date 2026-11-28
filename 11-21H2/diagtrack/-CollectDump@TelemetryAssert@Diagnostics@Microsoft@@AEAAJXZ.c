/*
 * XREFs of ?CollectDump@TelemetryAssert@Diagnostics@Microsoft@@AEAAJXZ @ 0x180285684
 * Callers:
 *     ?AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z @ 0x1801766D4 (-AssertWorker@TelemetryAssert@Diagnostics@Microsoft@@AEAAX_K_NK1@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x18000DDBC (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWrite.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@VActionExecutionType@23@KV?$function@$$A6AXJ@Z@6@V?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@6@@Z @ 0x18004E048 (-Execute@EscalationEngine@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@V-$shared_ptr@VScenari.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x18004ECE0 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@XZ @ 0x1800AB9C4 (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VE.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1801E86A4 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     ?TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KAEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18021EF5C (-TryGetScenarioByStableId@ScenarioManager@Diagnostics@Microsoft@@QEBAJAEBV-$basic_string_view@_W.c)
 *     ??$make_shared@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@W4EventOptions@2@@std@@YA?AV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@0@$$QEAW4EventOptions@wil@@@Z @ 0x180226764 (--$make_shared@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_policy@PEAX_ea_180226764.c)
 *     ?AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@Z @ 0x1802269C0 (-AddEscalationCompleteEvent@ScenarioInst@Diagnostics@Microsoft@@QEAAXV-$shared_ptr@V-$unique_any.c)
 *     std::function_void___cdecl(long)_::function_void___cdecl(long)___lambda_f5d080925c32cd0da1a75f05bb3d6aa4__0_ @ 0x1802854D8 (std--function_void___cdecl(long)_--function_void___cdecl(long)___lambda_f5d080925c32cd0da1a75f05.c)
 *     _lambda_f5d080925c32cd0da1a75f05bb3d6aa4_::_lambda_f5d080925c32cd0da1a75f05bb3d6aa4_ @ 0x1802855CC (_lambda_f5d080925c32cd0da1a75f05bb3d6aa4_--_lambda_f5d080925c32cd0da1a75f05bb3d6aa4_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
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
  _QWORD *v22; // r14
  const struct Microsoft::Diagnostics::IScenarioDef *v23; // rbx
  _QWORD *v24; // rax
  unsigned int v25; // r8d
  int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  DWORD LastError; // [rsp+40h] [rbp-558h] BYREF
  _QWORD *v31; // [rsp+48h] [rbp-550h] BYREF
  std::_Ref_count_base *v32[2]; // [rsp+50h] [rbp-548h] BYREF
  __int128 v33; // [rsp+60h] [rbp-538h] BYREF
  __int64 v34[2]; // [rsp+70h] [rbp-528h] BYREF
  __int128 v35; // [rsp+80h] [rbp-518h] BYREF
  __int64 v36; // [rsp+90h] [rbp-508h] BYREF
  std::_Ref_count_base *v37; // [rsp+98h] [rbp-500h]
  void **v38; // [rsp+A0h] [rbp-4F8h] BYREF
  std::_Ref_count_base *v39; // [rsp+A8h] [rbp-4F0h]
  _QWORD v40[2]; // [rsp+B0h] [rbp-4E8h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-4D8h] BYREF
  _QWORD v42[8]; // [rsp+D0h] [rbp-4C8h] BYREF
  GUID pguid; // [rsp+110h] [rbp-488h] BYREF
  _BYTE v44[1120]; // [rsp+120h] [rbp-478h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+598h] [rbp+0h]

  if ( _InterlockedCompareExchange64(&qword_180404A18, 0LL, 0LL) )
  {
    *(_OWORD *)v32 = 0LL;
    ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        a2,
                        a3,
                        a4);
    ScenarioByStableId = Microsoft::Diagnostics::ScenarioManager::TryGetScenarioByStableId(
                           (__int64)ScenarioManager,
                           (__m128i *)&Microsoft::Diagnostics::TelemetryAssert::k_assertScenarioStableId,
                           v8,
                           v32);
    v10 = ScenarioByStableId;
    if ( ScenarioByStableId >= 0 )
    {
      if ( v32[0] )
      {
        v13 = CoCreateGuid(&pguid);
        v14 = v13;
        if ( v13 >= 0 )
        {
          std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> &,_GUID &>(
            &v36,
            v32,
            &pguid);
          GetSystemTimeAsFileTime((LPFILETIME)(v36 + 36));
          lambda_f5d080925c32cd0da1a75f05bb3d6aa4_::_lambda_f5d080925c32cd0da1a75f05bb3d6aa4_(v34, (__int64)&pguid);
          LODWORD(v31) = 1;
          ___make_shared_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__W4EventOptions_2__std__YA_AV__shared_ptr_V__unique_any_t_V__event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil___0___QEAW4EventOptions_wil___Z(
            &v38,
            (int *)&v31);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v35,
            &v38);
          Microsoft::Diagnostics::ScenarioInst::AddEscalationCompleteEvent(v16, v15);
          EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v17,
                               v18,
                               v19);
          v31 = v40;
          v21 = std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,>(v40);
          *(_QWORD *)&v35 = v42;
          v22 = std::function_void___cdecl_long__::function_void___cdecl_long____lambda_f5d080925c32cd0da1a75f05bb3d6aa4__0_(
                  v42,
                  v34[0]);
          v23 = v32[0];
          (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v32[0] + 304LL))(v32[0]);
          std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
            &v41,
            &v36);
          v26 = Microsoft::Diagnostics::EscalationEngine::Execute(
                  EscalationEngine,
                  v23,
                  v24,
                  0,
                  v25,
                  (__int64)v22,
                  (__int64)v21);
          if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*v38, 0xEA60u)
            && (unsigned int)dword_1803FB270 > 2
            && tlgKeywordOn((__int64)&dword_1803FB270, 4LL) )
          {
            LODWORD(v31) = v26;
            LastError = GetLastError();
            v34[0] = (__int64)&pguid;
            *(_QWORD *)&v33 = Microsoft::Diagnostics::TelemetryAssert::k_assertScenarioStableId;
            WORD4(v33) = 32;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v27,
              byte_1803ADC1C,
              v28,
              v29,
              (__int64 *)&v33,
              v34,
              (__int64)&LastError,
              (__int64)&v31);
          }
          if ( v39 )
            std::_Ref_count_base::_Decref(v39);
          if ( v37 )
            std::_Ref_count_base::_Decref(v37);
          if ( v32[1] )
            std::_Ref_count_base::_Decref(v32[1]);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xBA,
            (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
            (const char *)(unsigned int)v13);
          if ( v32[1] )
            std::_Ref_count_base::_Decref(v32[1]);
          return v14;
        }
      }
      else
      {
        *(_QWORD *)&v35 = L"TelemetryAssert_DumpCollectionFailed_MissingScenario_0";
        *((_QWORD *)&v35 + 1) = 54LL;
        v33 = v35;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v44,
          (__int64)&v33,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v33 = 0LL;
        v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &LastError,
                (__int64)&v33);
        v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v44,
                *v11);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB4,
            (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
            (const char *)(unsigned int)v12);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v44);
        if ( v32[1] )
          std::_Ref_count_base::_Decref(v32[1]);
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
      if ( v32[1] )
        std::_Ref_count_base::_Decref(v32[1]);
      return v10;
    }
  }
  else
  {
    v32[0] = (std::_Ref_count_base *)L"TelemetryAssert_DumpCollectionFailed_ScenarioManagerNotReady_0";
    v32[1] = (std::_Ref_count_base *)62;
    v33 = *(_OWORD *)v32;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (__int64)v44,
      (__int64)&v33,
      0x1000000LL,
      0x400000000000LL,
      0,
      0,
      0);
    v33 = 0LL;
    v4 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           &LastError,
           (__int64)&v33);
    v5 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)v44,
           *v4);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA0,
        (int)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
        (const char *)(unsigned int)v5);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v44);
    return 2147942421LL;
  }
}
