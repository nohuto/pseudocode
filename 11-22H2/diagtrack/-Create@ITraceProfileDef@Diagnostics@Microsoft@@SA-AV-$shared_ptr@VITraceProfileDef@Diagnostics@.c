/*
 * XREFs of ?Create@ITraceProfileDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITraceProfileDef@Diagnostics@Microsoft@@@std@@VTraceProfileType@23@@Z @ 0x180098CA0
 * Callers:
 *     ?ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UMiniSlotTrace@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180016328 (-ParseClusterProperties@MiniSlot@Diagnostics@Microsoft@@AEAAXAEAV-$map@V-$basic_string@_WU-$char.c)
 *     ?ParseFromXml@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180098590 (-ParseFromXml@StopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ParseFromXml@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18009AF50 (-ParseFromXml@SnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x1800CE0C8 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ?ParseFromXml@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180108EB0 (-ParseFromXml@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsi.c)
 *     ??$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITraceProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180140A84 (--$GetScenarioObjectByHash@VITraceProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnos.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x180207950 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 *     ??$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180249120 (--$GetScenarioObjectByHash@VSelfDiagProfileDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagn.c)
 *     ?ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024A38C (-ParseAlwaysOnTrace@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsing.c)
 *     ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18024DDF8 (-ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?ParseFromXml@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1803249F0 (-ParseFromXml@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPars.c)
 *     ?ParseFromXml@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180326850 (-ParseFromXml@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScen.c)
 *     ?ParseFromXml@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18032BEF0 (-ParseFromXml@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenari.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??$make_shared@VMiniTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VMiniTraceProfileDef@Diagnostics@Microsoft@@@0@XZ @ 0x18023EB30 (--$make_shared@VMiniTraceProfileDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VMiniTrace.c)
 *     ??$make_shared@VSelfDiagProfileDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSelfDiagProfileDef@Diagnostics@Microsoft@@@0@XZ @ 0x18023EBA8 (--$make_shared@VSelfDiagProfileDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSelfDiagPr.c)
 *     _lambda_d6576621e0df0dc49e951a7f6f4e7e0e_::operator() @ 0x18023EC1C (_lambda_d6576621e0df0dc49e951a7f6f4e7e0e_--operator().c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::ITraceProfileDef::Create(_QWORD *a1, char a2, __int64 a3, const char *a4)
{
  _DWORD *v5; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  _BYTE v9[8]; // [rsp+28h] [rbp-18h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  char v12; // [rsp+58h] [rbp+18h] BYREF
  char v13; // [rsp+59h] [rbp+19h]
  _DWORD *v14; // [rsp+60h] [rbp+20h]

  v12 = a2;
  v13 = 1;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v7 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SelfDiagProfileDef,>(v9);
      *a1 = *v7;
      a1[1] = v7[1];
      *v7 = 0LL;
      v7[1] = 0LL;
      if ( v10 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v10);
    }
    else
    {
      if ( a2 != 2 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x27,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\traceprofiledef.cpp",
          a4);
      v8 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::MiniTraceProfileDef,>(v9);
      *a1 = *v8;
      a1[1] = v8[1];
      *v8 = 0LL;
      v8[1] = 0LL;
      if ( v10 )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v10);
    }
    v13 = 0;
    lambda_d6576621e0df0dc49e951a7f6f4e7e0e_::operator()(&v12);
  }
  else
  {
    v5 = operator new(0x50uLL);
    v14 = v5;
    *(_OWORD *)v5 = 0LL;
    v5[2] = 1;
    v5[3] = 1;
    *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::GeneralTraceProfileDef>::`vftable';
    *((_QWORD *)v5 + 3) = 0LL;
    *((_BYTE *)v5 + 32) = 0;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 15LL;
    *((_BYTE *)v5 + 48) = 0;
    *((_QWORD *)v5 + 2) = &Microsoft::Diagnostics::GeneralTraceProfileDef::`vftable';
    *a1 = v5 + 4;
    a1[1] = v5;
    v13 = 0;
    lambda_d6576621e0df0dc49e951a7f6f4e7e0e_::operator()(&v12);
  }
  return a1;
}
