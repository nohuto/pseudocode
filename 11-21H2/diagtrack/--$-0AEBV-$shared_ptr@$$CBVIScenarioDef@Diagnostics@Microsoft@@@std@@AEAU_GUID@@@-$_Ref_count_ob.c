/*
 * XREFs of ??$?0AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@?$_Ref_count_obj2@VScenarioInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@AEAU_GUID@@@Z @ 0x180037EC8
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180036D88 (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_unique@VScenarioStateModelInst@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@$0A@@std@@YA?AV?$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@0@@Z @ 0x180037D58 (--$make_unique@VScenarioStateModelInst@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVScenarioStateMo.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x180037E9C (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@UCaseInsensitiveLe.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??R?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateModelInst@Diagnostics@Microsoft@@@Z @ 0x18010714C (--R-$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateM.c)
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010717C (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioInst>::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioInst>(
        __int64 a1,
        _QWORD *a2,
        GUID *a3)
{
  __int64 v5; // rdi
  Microsoft::Diagnostics::ScenarioStateModelInst **v6; // rsi
  __int64 v7; // rax
  const char *v8; // r9
  GUID *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  const char *v12; // r9
  Microsoft::Diagnostics::ScenarioStateModelInst *v13; // rbx
  Microsoft::Diagnostics::ScenarioStateModelInst *v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  std::_Ref_count_base *v17; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  Microsoft::Diagnostics::ScenarioStateModelInst *v19; // [rsp+60h] [rbp+30h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp+38h] BYREF
  __int64 v21; // [rsp+70h] [rbp+40h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioInst>::`vftable';
  v5 = a1 + 16;
  v21 = a1 + 16;
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::ScenarioInst::`vftable';
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 44) = 0LL;
  *(_QWORD *)(a1 + 52) = 0LL;
  v6 = (Microsoft::Diagnostics::ScenarioStateModelInst **)(a1 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v7 = a2[1];
  if ( v7 )
    _InterlockedAdd((volatile signed __int32 *)(v7 + 8), 1u);
  *(_QWORD *)(a1 + 72) = *a2;
  *(_QWORD *)(a1 + 80) = a2[1];
  *(_BYTE *)(a1 + 88) = 0;
  std::map<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>::map<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>((_QWORD *)(a1 + 96));
  *(_QWORD *)(v5 + 96) = 0LL;
  *(_QWORD *)(v5 + 120) = 0LL;
  *(_QWORD *)(v5 + 128) = 7LL;
  *(_WORD *)(v5 + 104) = 0;
  *(_QWORD *)(v5 + 136) = 0LL;
  *(_QWORD *)(v5 + 144) = 0LL;
  *(_QWORD *)(v5 + 152) = 0LL;
  *(_QWORD *)(v5 + 160) = 0LL;
  *(_QWORD *)(v5 + 168) = 0LL;
  *(_QWORD *)(v5 + 176) = 0LL;
  *(_QWORD *)(v5 + 184) = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)(a1 + 44) = SystemTimeAsFileTime;
  v9 = (GUID *)(a1 + 28);
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v10 )
    *v9 = *a3;
  else
    CoCreateGuid(v9);
  v11 = *(_QWORD *)(a1 + 72);
  if ( !v11 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      v8);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 208LL))(v11, &v16);
  if ( !v16 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      v12);
  std::make_unique<Microsoft::Diagnostics::ScenarioStateModelInst,std::shared_ptr<Microsoft::Diagnostics::ScenarioStateModelDef const>,0>(
    &v19,
    &v16);
  if ( v6 == &v19 )
  {
    v13 = v19;
  }
  else
  {
    v13 = 0LL;
    v14 = *v6;
    *v6 = v19;
    if ( !v14 )
      goto LABEL_11;
    std::default_delete<Microsoft::Diagnostics::ScenarioStateModelInst>::operator()();
  }
  if ( v13 )
  {
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(v13);
    operator delete(v13, 0xC0uLL);
  }
LABEL_11:
  *((_OWORD *)*v6 + 1) = *(_OWORD *)(a1 + 28);
  if ( v17 )
    std::_Ref_count_base::_Decref(v17);
  return a1;
}
