/*
 * XREFs of ?IsTriggerApplicable@ForwarderMap@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800CE1A4
 * Callers:
 *     ?InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CD8A0 (-InputEvent@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_N_NAEBV-$shared_ptr@VETWTriggerI.c)
 *     ?IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800CDFF4 (-IsTriggerApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@.c)
 *     ?ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerInst@23@@Z @ 0x1801E915C (-ApplyAutoActionIfApplicable@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAXAEAVETWTriggerI.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UTraceSessionDetails@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x18006FCA0 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator_ea_18006FCA0.c)
 *     ??$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std@@YA?AV?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800E6A64 (--$static_pointer_cast@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@$$CBVIFilterDef@23@@std.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall Microsoft::Diagnostics::ForwarderMap::IsTriggerApplicable(
        Microsoft::Diagnostics::ForwarderMap *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  __int64 v4; // rax
  __int64 *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-48h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-40h]
  _BYTE v12[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  v5 = (__int64 *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v4 + 80LL))(v4, v12);
  std::_Tree<std::_Tmap_traits<std::wstring,Microsoft::Diagnostics::TraceSessionDetails,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::TraceSessionDetails>>,0>>::find(
    (__int64 *)this,
    &v10,
    v5);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  if ( v10 == *(_QWORD *)this )
    return 0;
  v6 = *(_QWORD *)std::static_pointer_cast<Microsoft::Diagnostics::IScenarioSerializable const,Microsoft::Diagnostics::IFilterDef const>(
                    &v10,
                    v10 + 64);
  if ( v11 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v11);
  v7 = *(_QWORD *)(v6 + 64);
  if ( v7 && ((v8 = *((_QWORD *)a2 + 126), (v8 & v7) == 0) || (v8 & *(_QWORD *)(v6 + 72)) != *(_QWORD *)(v6 + 72)) )
    return 0;
  else
    return *((_BYTE *)a2 + 1016) <= *(_BYTE *)(v6 + 80);
}
