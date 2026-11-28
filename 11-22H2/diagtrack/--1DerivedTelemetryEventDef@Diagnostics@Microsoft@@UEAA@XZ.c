/*
 * XREFs of ??1DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802550A0
 * Callers:
 *     ??_GDerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180255220 (--_GDerivedTelemetryEventDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScenarioPathTuple@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@0@@Z @ 0x1800F2864 (--$_Destroy_range@V-$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUScen.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UValueTypePair@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18022F61C (--1-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UVal.c)
 */

void __fastcall Microsoft::Diagnostics::DerivedTelemetryEventDef::~DerivedTelemetryEventDef(
        Microsoft::Diagnostics::DerivedTelemetryEventDef *this)
{
  __int64 v2; // rcx

  std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>((char **)this + 37);
  v2 = *((_QWORD *)this + 34);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>(v2, *((_QWORD *)this + 35));
    std::_Deallocate<16,0>(*((char **)this + 34), 8 * ((__int64)(*((_QWORD *)this + 36) - *((_QWORD *)this + 34)) >> 3));
    *((_QWORD *)this + 34) = 0LL;
    *((_QWORD *)this + 35) = 0LL;
    *((_QWORD *)this + 36) = 0LL;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::DerivedTelemetryEventDef *)((char *)this + 224));
  std::_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,ValueTypePair,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,ValueTypePair>>,0>>((char **)this + 26);
  Microsoft::Diagnostics::IScenarioTelemetryEventDef::~IScenarioTelemetryEventDef(this);
}
