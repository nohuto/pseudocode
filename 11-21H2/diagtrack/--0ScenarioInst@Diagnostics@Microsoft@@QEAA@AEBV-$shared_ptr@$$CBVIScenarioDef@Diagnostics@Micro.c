/*
 * XREFs of ??0ScenarioInst@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@_N@Z @ 0x180037B40
 * Callers:
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x1801E86A4 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1802267E8 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@std@@AEAU_GUID@@_N@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@$$QEA_N@Z @ 0x180234658 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEAV-$shared_ptr@VAgentEscalationScenarioDef.c)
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
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ScenarioInst(__int64 a1, _QWORD *a2, _QWORD *a3, char a4)
{
  Microsoft::Diagnostics::ScenarioStateModelInst **v7; // r14
  __int64 v8; // rax
  const char *v9; // r9
  __int64 v10; // rax
  _OWORD *v11; // rsi
  __int64 v12; // rcx
  const char *v13; // r9
  Microsoft::Diagnostics::ScenarioStateModelInst *v14; // rbx
  Microsoft::Diagnostics::ScenarioStateModelInst *v15; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-20h] BYREF
  __int64 v18; // [rsp+28h] [rbp-18h] BYREF
  std::_Ref_count_base *v19; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  Microsoft::Diagnostics::ScenarioStateModelInst *v21; // [rsp+78h] [rbp+38h] BYREF

  *(_QWORD *)a1 = &Microsoft::Diagnostics::ScenarioInst::`vftable';
  *(_BYTE *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 28) = 0LL;
  *(_QWORD *)(a1 + 36) = 0LL;
  v7 = (Microsoft::Diagnostics::ScenarioStateModelInst **)(a1 + 48);
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  v8 = a2[1];
  if ( v8 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  *(_QWORD *)(a1 + 56) = *a2;
  *(_QWORD *)(a1 + 64) = a2[1];
  *(_BYTE *)(a1 + 72) = 0;
  std::map<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>::map<std::wstring,std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::wstring>>>(a1 + 80);
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 128) = 7LL;
  *(_WORD *)(a1 + 104) = 0;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = 0LL;
  *(_QWORD *)(a1 + 184) = 0LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)(a1 + 28) = SystemTimeAsFileTime;
  v10 = *a3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *a3 == *(_QWORD *)&GUID_NULL.Data1 )
    v10 = a3[1] - *(_QWORD *)GUID_NULL.Data4;
  v11 = (_OWORD *)(a1 + 12);
  if ( v10 )
    *v11 = *(_OWORD *)a3;
  else
    CoCreateGuid((GUID *)(a1 + 12));
  if ( a4 )
  {
    v12 = *(_QWORD *)(a1 + 56);
    if ( !v12 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        v9);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 208LL))(v12, &v18);
    if ( !v18 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x36,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        v13);
    std::make_unique<Microsoft::Diagnostics::ScenarioStateModelInst,std::shared_ptr<Microsoft::Diagnostics::ScenarioStateModelDef const>,0>(
      &v21,
      &v18);
    if ( v7 == &v21 )
    {
      v14 = v21;
    }
    else
    {
      v14 = 0LL;
      v15 = *v7;
      *v7 = v21;
      if ( !v15 )
      {
LABEL_12:
        *((_OWORD *)*v7 + 1) = *v11;
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
        return a1;
      }
      std::default_delete<Microsoft::Diagnostics::ScenarioStateModelInst>::operator()();
    }
    if ( v14 )
    {
      Microsoft::Diagnostics::ScenarioStateModelInst::~ScenarioStateModelInst(v14);
      operator delete(v14, 0xC0uLL);
    }
    goto LABEL_12;
  }
  return a1;
}
