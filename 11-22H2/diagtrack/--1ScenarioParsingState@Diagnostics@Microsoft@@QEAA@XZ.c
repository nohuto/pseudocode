/*
 * XREFs of ??1ScenarioParsingState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012F200
 * Callers:
 *     ?ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXMLFacade@23@AEAUProcessManifestCallbacks@23@@Z @ 0x1800A0F64 (-ParseOneScenario@ScenarioXmlLoader@Diagnostics@Microsoft@@AEAAJAEBUInternalMetadata@123@AEAVXML.c)
 *     _Microsoft::Diagnostics::ScenarioXmlLoader::ParseOneScenario_::_1_::dtor$0 @ 0x18034DD0A (_Microsoft--Diagnostics--ScenarioXmlLoader--ParseOneScenario_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180015888 (--1-$_Tree@V-$_Tmap_traits@U_GUID@@V-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$deque@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18009A694 (--1-$deque@U-$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@V-$basic_string@_WU-$char_traits.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXXZ @ 0x18012F45C (-_Tidy@-$vector@V-$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioParsingState::~ScenarioParsingState(
        Microsoft::Diagnostics::ScenarioParsingState *this)
{
  __int64 (__fastcall ***v2)(); // rcx
  __int64 (__fastcall ***v3)(); // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 (__fastcall ***v10)(); // rcx

  std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>,0>>((void **)this + 57);
  v2 = (__int64 (__fastcall ***)())*((_QWORD *)this + 55);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (__int64 (__fastcall ***)())*((_QWORD *)this + 53);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = *((_QWORD *)this + 49);
  if ( v4 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v4,
      *((_QWORD *)this + 50));
    std::_Deallocate<16,0>(
      *((char **)this + 49),
      (*((_QWORD *)this + 51) - *((_QWORD *)this + 49)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 49) = 0LL;
    *((_QWORD *)this + 50) = 0LL;
    *((_QWORD *)this + 51) = 0LL;
  }
  v5 = *((_QWORD *)this + 46);
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v5,
      *((_QWORD *)this + 47));
    std::_Deallocate<16,0>(
      *((char **)this + 46),
      (*((_QWORD *)this + 48) - *((_QWORD *)this + 46)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 46) = 0LL;
    *((_QWORD *)this + 47) = 0LL;
    *((_QWORD *)this + 48) = 0LL;
  }
  v6 = *((_QWORD *)this + 43);
  if ( v6 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v6,
      *((_QWORD *)this + 44));
    std::_Deallocate<16,0>(
      *((char **)this + 43),
      (*((_QWORD *)this + 45) - *((_QWORD *)this + 43)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 43) = 0LL;
    *((_QWORD *)this + 44) = 0LL;
    *((_QWORD *)this + 45) = 0LL;
  }
  v7 = *((_QWORD *)this + 40);
  if ( v7 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v7,
      *((_QWORD *)this + 41));
    std::_Deallocate<16,0>(
      *((char **)this + 40),
      (*((_QWORD *)this + 42) - *((_QWORD *)this + 40)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 40) = 0LL;
    *((_QWORD *)this + 41) = 0LL;
    *((_QWORD *)this + 42) = 0LL;
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((char *)this + 296);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((char *)this + 272);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((char *)this + 248);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((char *)this + 224);
  v8 = *((_QWORD *)this + 25);
  if ( v8 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v8,
      *((_QWORD *)this + 26));
    std::_Deallocate<16,0>(
      *((char **)this + 25),
      (*((_QWORD *)this + 27) - *((_QWORD *)this + 25)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = 0LL;
  }
  v9 = *((_QWORD *)this + 22);
  if ( v9 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v9,
      *((_QWORD *)this + 23));
    std::_Deallocate<16,0>(
      *((char **)this + 22),
      (*((_QWORD *)this + 24) - *((_QWORD *)this + 22)) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
  }
  v10 = (__int64 (__fastcall ***)())*((_QWORD *)this + 21);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  std::deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>::~deque<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,std::wstring>>((__int64)this + 112);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioParsingState *)((char *)this + 80));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioParsingState *)((char *)this + 48));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioParsingState *)((char *)this + 16));
}
