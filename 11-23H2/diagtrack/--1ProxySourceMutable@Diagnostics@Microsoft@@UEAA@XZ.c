/*
 * XREFs of ??1ProxySourceMutable@Diagnostics@Microsoft@@UEAA@XZ @ 0x180196858
 * Callers:
 *     ??_GProxySourceMutable@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180196910 (--_GProxySourceMutable@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProxySourceMutable::~ProxySourceMutable(
        Microsoft::Diagnostics::ProxySourceMutable *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ProxySourceMutable *)((char *)this + 88));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ProxySourceMutable *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IProxySource::`vftable';
}
