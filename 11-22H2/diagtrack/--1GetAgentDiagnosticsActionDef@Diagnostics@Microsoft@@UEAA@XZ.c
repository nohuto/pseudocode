/*
 * XREFs of ??1GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180222D18
 * Callers:
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801F25BC (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ??_EGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180222DE0 (--_EGetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::AgentManager::SnapHostTrace_::_1_::dtor$6 @ 0x18035CD46 (_Microsoft--Diagnostics--AgentManager--SnapHostTrace_--_1_--dtor$6.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800D46DC (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x1800FB30C (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsContainer@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801EE3F8 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCmsContainer@wilp@@YAX0@ZU-$integ.c)
 *     ?UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021058C (-UnregisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AXPEAX@Z$1?CloseCmsActivity@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180222CE0 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AXPEAX@Z$1-CloseCmsActivity@wilp@@YAX0@ZU-$integr.c)
 */

void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::~GetAgentDiagnosticsActionDef(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // r9
  void *v6; // rdx
  __int64 (__fastcall ***v7)(); // rcx
  __m128i v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::`vftable';
  if ( *((_QWORD *)this + 16) )
  {
    Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
      a2,
      a3,
      a4);
    v8 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)this + 20, v9);
    Microsoft::Diagnostics::IAgentIoReceiver::UnregisterEscalationDataRequest(v5, (__int64)this + 144, &v8);
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsActivity(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsActivity(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)this + 26);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (void *),&void wilp::CloseCmsContainer(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)this + 25);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 24,
    v6);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *)((char *)this + 160));
  v7 = (__int64 (__fastcall ***)())*((_QWORD *)this + 17);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
}
