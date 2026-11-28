/*
 * XREFs of ??0ScenarioDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@@Z @ 0x180094170
 * Callers:
 *     ??$make_shared@VScenarioDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScenarioDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800940F4 (--$make_shared@VScenarioDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScenarioDef@Diagn.c)
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x180094450 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 *     ?LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@AEAUScenarioParsingState@23@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEAV?$vector@UFailureInfo@wil@@V?$allocator@UFailureInfo@wil@@@std@@@8@AEA_NAEBUInternalMetadata@123@@Z @ 0x180153B4C (-LoadScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUProcessManifest.c)
 *     ??$make_shared@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@@0@AEAU_GUID@@@Z @ 0x18023F710 (--$make_shared@VAgentEscalationScenarioDef@Diagnostics@Microsoft@@AEAU_GUID@@@std@@YA-AV-$shared.c)
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18002E220 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$unordered_set@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@V?$allocator@U_GUID@@@3@@std@@QEAA@XZ @ 0x180092ED4 (--0-$unordered_set@U_GUID@@U-$hash@U_GUID@@@std@@U-$equal_to@U_GUID@@@3@V-$allocator@U_GUID@@@3@.c)
 *     ?GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ @ 0x1800940B4 (-GetHeartbeatManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVHeartbeatManager@23@XZ.c)
 *     ?IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011C044 (-IncreaseScenariosInUse@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18016B9C0 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=15
Microsoft::Diagnostics::ScenarioDef *__fastcall Microsoft::Diagnostics::ScenarioDef::ScenarioDef(
        Microsoft::Diagnostics::ScenarioDef *this,
        const struct _GUID *a2)
{
  char *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // rax
  _QWORD *v9; // rax
  Microsoft::Diagnostics::HeartBeat *HeartbeatManager; // rax
  _QWORD v12[4]; // [rsp+40h] [rbp-48h] BYREF

  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::ScenarioDef::`vftable';
  *((_DWORD *)this + 4) = 0;
  *(struct _GUID *)((char *)this + 20) = *a2;
  v4 = (char *)this + 40;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 7LL;
  *((_WORD *)this + 20) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 7LL;
  *((_WORD *)this + 36) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 7LL;
  *((_WORD *)this + 52) = 0;
  *((_QWORD *)this + 17) = 0LL;
  *((GUID *)this + 9) = GUID_NULL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 7LL;
  *((_WORD *)this + 80) = 0;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 7LL;
  *((_WORD *)this + 96) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 7LL;
  *((_WORD *)this + 112) = 0;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 7LL;
  *((_WORD *)this + 128) = 0;
  *((_QWORD *)this + 36) = 0LL;
  std::unordered_set<_GUID>::unordered_set<_GUID>((__int64)this + 296);
  *((_DWORD *)this + 90) = 0;
  *((_WORD *)this + 182) = 0;
  `eh vector constructor iterator'(
    (char *)this + 368,
    0x30uLL,
    2uLL,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::EscalationProperties,
    (void (*)(void *))Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties);
  *((_DWORD *)this + 116) = 10000;
  *((_DWORD *)this + 117) = -1;
  *((_DWORD *)this + 118) = 0;
  *((_DWORD *)this + 119) = -1;
  *((_DWORD *)this + 120) = 1;
  *((_WORD *)this + 242) = 0;
  *(_DWORD *)((char *)this + 486) = 2560;
  *((_QWORD *)this + 62) = 0LL;
  *((_WORD *)this + 252) = 0;
  *((_BYTE *)this + 506) = 0;
  *((_WORD *)this + 254) = 0;
  *((_DWORD *)this + 128) = 0;
  *((_BYTE *)this + 520) = 0;
  *((_QWORD *)this + 66) = 0LL;
  *((_QWORD *)this + 67) = 0LL;
  *((_QWORD *)this + 68) = 0LL;
  *((_WORD *)this + 276) = 0;
  *((_QWORD *)this + 70) = 0LL;
  *((_WORD *)this + 284) = 0;
  *((_QWORD *)this + 72) = 0LL;
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 74) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  *((_QWORD *)this + 76) = 0LL;
  *((_QWORD *)this + 77) = 0LL;
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 79) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  *((_QWORD *)this + 81) = 0LL;
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 83) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v8 )
  {
    v9 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v12, (__int64)a2, 1u);
    std::wstring::operator=((__int64)v4, (__int64)v9);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  }
  if ( (((_WORD)qword_18045929A - 2) & 0xFFFD) != 0
    && _InterlockedCompareExchange64((_QWORD *)&xmmword_1804591A0 + 1, 0LL, 0LL) )
  {
    HeartbeatManager = Microsoft::Diagnostics::LifetimeManager::GetHeartbeatManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v5,
                         v6,
                         v7);
    Microsoft::Diagnostics::HeartBeat::IncreaseScenariosInUse(HeartbeatManager);
  }
  return this;
}
