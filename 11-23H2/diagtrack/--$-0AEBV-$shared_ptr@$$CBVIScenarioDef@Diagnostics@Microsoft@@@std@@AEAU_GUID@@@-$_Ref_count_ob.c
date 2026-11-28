/*
 * XREFs of ??$?0AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@?$_Ref_count_obj2@VScenarioInst@Diagnostics@Microsoft@@@std@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@1@AEAU_GUID@@@Z @ 0x18005D6CC
 * Callers:
 *     ?GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@AEAUMatchAuxiliaryState@23@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18005E08C (-GenerateNewInFlightScenario@MatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VScenarioIns.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18005D6A0 (--0-$map@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@UCaseInsensitiveLe.c)
 *     ??$make_unique@VScenarioStateModelInst@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@$0A@@std@@YA?AV?$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@0@@Z @ 0x18005DB30 (--$make_unique@VScenarioStateModelInst@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVScenarioStateMo.c)
 *     ??R?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateModelInst@Diagnostics@Microsoft@@@Z @ 0x18005DC94 (--R-$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@QEBAXPEAVScenarioStateM.c)
 *     ??1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005DCF4 (--1ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioInst>::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioInst>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  Microsoft::Diagnostics::ScenarioStateModelInst **v5; // rsi
  __int64 v6; // rax
  const char *v7; // r9
  __int64 v8; // rax
  _OWORD *v9; // rdi
  __int64 v10; // rcx
  const char *v11; // r9
  Microsoft::Diagnostics::ScenarioStateModelInst *v12; // rbx
  Microsoft::Diagnostics::ScenarioStateModelInst *v13; // rdx
  __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  std::_Ref_count_base *v16; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  Microsoft::Diagnostics::ScenarioStateModelInst *v18; // [rsp+70h] [rbp+40h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+78h] [rbp+48h] BYREF
  __int64 v20; // [rsp+80h] [rbp+50h]

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ScenarioInst>::`vftable';
  v20 = a1 + 16;
  *(_QWORD *)(a1 + 16) = &Microsoft::Diagnostics::ScenarioInst::`vftable';
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 44) = 0LL;
  *(_QWORD *)(a1 + 52) = 0LL;
  v5 = (Microsoft::Diagnostics::ScenarioStateModelInst **)(a1 + 64);
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v6 = a2[1];
  if ( v6 )
    _InterlockedAdd((volatile signed __int32 *)(v6 + 8), 1u);
  *(_QWORD *)(a1 + 72) = *a2;
  *(_QWORD *)(a1 + 80) = a2[1];
  *(_BYTE *)(a1 + 88) = 0;
  std::map<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>::map<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>((_QWORD *)(a1 + 96));
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 7LL;
  *(_WORD *)(a1 + 120) = 0;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  *(_QWORD *)(a1 + 192) = 0LL;
  *(_QWORD *)(a1 + 200) = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)(a1 + 44) = SystemTimeAsFileTime;
  v8 = *a3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *a3 == *(_QWORD *)&GUID_NULL.Data1 )
    v8 = a3[1] - *(_QWORD *)GUID_NULL.Data4;
  v9 = (_OWORD *)(a1 + 28);
  if ( v8 )
    *v9 = *(_OWORD *)a3;
  else
    CoCreateGuid((GUID *)(a1 + 28));
  v10 = *(_QWORD *)(a1 + 72);
  if ( !v10 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      v7);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v10 + 240LL))(v10, &v15);
  if ( !v15 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
      v11);
  std::make_unique<Microsoft::Diagnostics::ScenarioStateModelInst,std::shared_ptr<Microsoft::Diagnostics::ScenarioStateModelDef const>,0>(
    &v18,
    &v15);
  if ( v5 == &v18 )
  {
    v12 = v18;
  }
  else
  {
    v12 = 0LL;
    v13 = *v5;
    *v5 = v18;
    if ( !v13 )
      goto LABEL_11;
    std::default_delete<Microsoft::Diagnostics::ScenarioStateModelInst>::operator()();
  }
  if ( v12 )
  {
    Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(v12);
    operator delete(v12, 0xC0uLL);
  }
LABEL_11:
  *((_OWORD *)*v5 + 1) = *v9;
  if ( v16 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v16);
  return a1;
}
