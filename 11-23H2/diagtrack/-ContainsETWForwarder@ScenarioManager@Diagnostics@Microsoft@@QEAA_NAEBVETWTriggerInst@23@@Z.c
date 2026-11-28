/*
 * XREFs of ?ContainsETWForwarder@ScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800B416C
 * Callers:
 *     ?ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1800385DC (-ShouldProviderBeDisallowed@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Find@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@PEAX@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800B4250 (--$_Find@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$_Tree@_ea_1800B4250.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ScenarioManager::ContainsETWForwarder(
        Microsoft::Diagnostics::ScenarioManager *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // r8
  _BYTE v9[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = (Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144);
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioManager *)((char *)this + 144));
  v5 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 80LL))(v5, v9);
  v6 = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::_Find<std::wstring>(
         (char *)this + 224,
         v9);
  LOBYTE(a2) = v6 != *v7;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
  _Mtx_unlock(v4);
  return (char)a2;
}
