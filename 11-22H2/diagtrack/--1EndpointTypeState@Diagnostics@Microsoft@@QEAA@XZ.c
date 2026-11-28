/*
 * XREFs of ??1EndpointTypeState@Diagnostics@Microsoft@@QEAA@XZ @ 0x180182C78
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndpointTypeState@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@0@@Z @ 0x1801816B0 (--$_Destroy_range@V-$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUEndp.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@QEAA@XZ @ 0x180050250 (--1-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$CBV12@@std@@QEA.c)
 */

void __fastcall Microsoft::Diagnostics::EndpointTypeState::~EndpointTypeState(
        Microsoft::Diagnostics::EndpointTypeState *this)
{
  __int64 (__fastcall ***v2)(); // rcx

  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EndpointTypeState *)((char *)this + 152));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EndpointTypeState *)((char *)this + 104));
  std::pair<std::wstring const,std::wstring const>::~pair<std::wstring const,std::wstring const>((Microsoft::Diagnostics::EndpointTypeState *)((char *)this + 24));
  v2 = (__int64 (__fastcall ***)())*((_QWORD *)this + 2);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
