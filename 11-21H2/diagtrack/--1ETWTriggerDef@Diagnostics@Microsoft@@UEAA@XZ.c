/*
 * XREFs of ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B9C08
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180046A4C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800B982C (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ??_EETWTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800B9BA0 (--_EETWTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B9BE0 (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18016E054 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801E1F34 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18021FA00 (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$0 @ 0x18030CEE2 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$0_0 @ 0x180311FB2 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$7 @ 0x1803197A0 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage_::_1_::dtor$1 @ 0x18031FE89 (_Microsoft--Diagnostics--AgentManager--CreateTriggerFromTelemetryMessage_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$29 @ 0x180323478 (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$29.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef(Microsoft::Diagnostics::ETWTriggerDef *this)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rdx
  char *v4; // rcx
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  char *v7; // r8
  char *v8; // rcx
  char *v9; // r8

  v1 = *((_QWORD *)this + 15);
  if ( v1 >= 8 )
  {
    v4 = (char *)*((_QWORD *)this + 12);
    v5 = 2 * v1 + 2;
    if ( v5 >= 0x1000 )
    {
      v7 = (char *)*((_QWORD *)v4 - 1);
      v5 += 39LL;
      v8 = (char *)(v4 - v7);
      if ( (unsigned __int64)(v8 - 8) > 0x1F )
        goto LABEL_12;
      v4 = v7;
    }
    operator delete(v4, v5);
  }
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v3 = *((_QWORD *)this + 5);
  if ( v3 >= 8 )
  {
    v6 = (char *)*((_QWORD *)this + 2);
    v5 = 2 * v3 + 2;
    if ( v5 < 0x1000 )
    {
LABEL_7:
      operator delete(v6, v5);
      goto LABEL_3;
    }
    v9 = (char *)*((_QWORD *)v6 - 1);
    v5 += 39LL;
    v8 = (char *)(v6 - v9);
    if ( (unsigned __int64)(v8 - 8) <= 0x1F )
    {
      v6 = v9;
      goto LABEL_7;
    }
LABEL_12:
    _o__invalid_parameter_noinfo_noreturn(v8, v5);
    __debugbreak();
    JUMPOUT(0x1800B9CDALL);
  }
LABEL_3:
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
}
