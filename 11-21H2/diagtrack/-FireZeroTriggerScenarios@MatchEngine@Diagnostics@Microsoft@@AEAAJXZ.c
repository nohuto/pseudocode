/*
 * XREFs of ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180076AFC
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180226D2C (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18001CD90 (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180043F48 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x18004D484 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 *     ?GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180076C20 (-GetActionableZeroTriggerScenarios@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sha.c)
 *     _lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator() @ 0x180076CBC (_lambda_4a4251aa83a7ef39f0c06962be1c3ca2_--operator().c)
 *     ?GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180077624 (-GetCurrentThreadCycleTime@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1802267E8 (--$make_shared@VScenarioInst@Diagnostics@Microsoft@@AEBV-$shared_ptr@$$CBVIScenarioDef@Diagnosti.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios(
        Microsoft::Diagnostics::MatchEngine *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  const struct Microsoft::Diagnostics::IScenarioDef **v5; // rsi
  void (__fastcall *v6)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **); // rax
  const char *v7; // r9
  const struct Microsoft::Diagnostics::IScenarioDef **v8; // rbx
  wil *v9; // rcx
  __int64 result; // rax
  const struct Microsoft::Diagnostics::ScenarioInst *v11; // [rsp+20h] [rbp-48h] BYREF
  std::_Ref_count_base *v12; // [rsp+28h] [rbp-40h]
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  char v14; // [rsp+40h] [rbp-28h]
  _QWORD v15[3]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned __int64 CurrentThreadCycleTime; // [rsp+78h] [rbp+10h] BYREF

  CurrentThreadCycleTime = Microsoft::Diagnostics::Utils::Os::GetCurrentThreadCycleTime();
  Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v2,
    v3,
    v4);
  try
  {
    Microsoft::Diagnostics::ScenarioManager::GetActionableZeroTriggerScenarios();
    v13[0] = &CurrentThreadCycleTime;
    v13[1] = v15;
    v14 = 1;
    v8 = (const struct Microsoft::Diagnostics::IScenarioDef **)v15[0];
    v5 = (const struct Microsoft::Diagnostics::IScenarioDef **)v15[1];
    while ( v8 != v5 )
    {
      std::make_shared<Microsoft::Diagnostics::ScenarioInst,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const> const &>(
        &v11,
        v8);
      if ( *((_BYTE *)this + 320) )
      {
        v6 = (void (__fastcall *)(_QWORD, const struct Microsoft::Diagnostics::IScenarioDef **, const struct Microsoft::Diagnostics::ScenarioInst **))*((_QWORD *)this + 24);
        if ( v6 )
          v6(0LL, v8, &v11);
      }
      GetSystemTimeAsFileTime((LPFILETIME)((char *)v11 + 36));
      Microsoft::Diagnostics::MatchEngine::CheckScenarioSinkStates((__int64)this, v8, &v11, v7);
      if ( v12 )
        std::_Ref_count_base::_Decref(v12);
      v8 += 2;
    }
    v14 = 0;
    lambda_4a4251aa83a7ef39f0c06962be1c3ca2_::operator()(v13);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)v15);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(CurrentThreadCycleTime) = wil::ResultFromCaughtException(v9);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x3C3,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
      (const char *)(unsigned int)CurrentThreadCycleTime);
    return (unsigned int)CurrentThreadCycleTime;
  }
  return result;
}
