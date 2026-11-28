/*
 * XREFs of ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CADD0
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ??_EETWTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800CAD90 (--_EETWTriggerDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180122014 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEBUAgentTelemetryEventMessage@23@$$QEAVJsonBuilder@@AEAVAgentTransport@23@_N@Z @ 0x1801ED6C4 (-CreateTriggerFromTelemetryMessage@AgentManager@Diagnostics@Microsoft@@CA-AV-$shared_ptr@VETWTri.c)
 *     ?UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAVForwarderMap@23@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x18022A08C (-UpdateForwardersFromSettings@ScenarioManager@Diagnostics@Microsoft@@SAJAEBV-$map@V-$basic_strin.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::dtor$0 @ 0x1803473DE (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef_::_1_::dtor$0_0 @ 0x1803480F4 (_Microsoft--Diagnostics--ETWTriggerDef--ETWTriggerDef_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateRules_::_1_::dtor$7 @ 0x180352659 (_Microsoft--Diagnostics--ScenarioManager--UpdateRules_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::AgentManager::CreateTriggerFromTelemetryMessage_::_1_::dtor$1 @ 0x18035AE7C (_Microsoft--Diagnostics--AgentManager--CreateTriggerFromTelemetryMessage_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenarioManager::UpdateForwardersFromSettings_::_1_::dtor$29 @ 0x18035E9D0 (_Microsoft--Diagnostics--ScenarioManager--UpdateForwardersFromSettings_--_1_--dtor$29.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef(Microsoft::Diagnostics::ETWTriggerDef *this)
{
  unsigned __int64 v1; // rdx
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  char *v7; // r8
  char *v8; // rcx
  char *v9; // r8

  v1 = *((_QWORD *)this + 15);
  if ( v1 >= 8 )
  {
    v3 = (char *)*((_QWORD *)this + 12);
    v4 = 2 * v1 + 2;
    if ( v4 >= 0x1000 )
    {
      v7 = (char *)*((_QWORD *)v3 - 1);
      v4 += 39LL;
      v8 = (char *)(v3 - v7);
      if ( (unsigned __int64)(v8 - 8) > 0x1F )
        goto LABEL_12;
      v3 = v7;
    }
    operator delete(v3, v4);
  }
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  v5 = *((_QWORD *)this + 5);
  if ( v5 >= 8 )
  {
    v6 = (char *)*((_QWORD *)this + 2);
    v4 = 2 * v5 + 2;
    if ( v4 < 0x1000 )
    {
LABEL_6:
      operator delete(v6, v4);
      goto LABEL_7;
    }
    v9 = (char *)*((_QWORD *)v6 - 1);
    v4 += 39LL;
    v8 = (char *)(v6 - v9);
    if ( (unsigned __int64)(v8 - 8) <= 0x1F )
    {
      v6 = v9;
      goto LABEL_6;
    }
LABEL_12:
    _o__invalid_parameter_noinfo_noreturn(v8, v4);
    __debugbreak();
    JUMPOUT(0x1800CAE9ELL);
  }
LABEL_7:
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
}
