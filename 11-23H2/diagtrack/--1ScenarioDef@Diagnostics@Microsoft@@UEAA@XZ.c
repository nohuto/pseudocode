/*
 * XREFs of ??1ScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180092C5C
 * Callers:
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x180091C50 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 *     ??_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180092C20 (--_GScenarioDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18023EC68 (--1AgentEscalationScenarioDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetAllKnownScenarioIds_::_1_::dtor$5 @ 0x18034B203 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetAllKnownScenarioIds_--_1_--dtor$5.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18003C574 (--1-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800930D8 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F278 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?_Tidy@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18013EE64 (-_Tidy@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@.c)
 *     ?DecreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015EA30 (-DecreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180168338 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioDef::~ScenarioDef(Microsoft::Diagnostics::ScenarioDef *this)
{
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax

  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioDef::`vftable';
  if ( (((_WORD)qword_18045626A - 2) & 0xFFFD) != 0
    && _InterlockedCompareExchange64((_QWORD *)&xmmword_180456170 + 1, 0LL, 0LL) )
  {
    HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::HeartBeat::DecreaseScenariosInUse(HeartbeatManager);
  }
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy((char *)this + 656);
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy((char *)this + 632);
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy((char *)this + 608);
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy((char *)this + 584);
  std::vector<unsigned int>::_Tidy((char *)this + 528);
  `eh vector destructor iterator'(
    (char *)this + 368,
    0x30uLL,
    2uLL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>::~_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,std::hash<_GUID>,std::equal_to<_GUID>>,std::allocator<_GUID>,0>>((__int64)this + 296);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef *)((char *)this + 256));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef *)((char *)this + 224));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef *)((char *)this + 192));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef *)((char *)this + 160));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef *)((char *)this + 104));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef *)((char *)this + 72));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef *)((char *)this + 40));
  *(_QWORD *)this = &Microsoft::Diagnostics::IScenarioDef::`vftable';
}
