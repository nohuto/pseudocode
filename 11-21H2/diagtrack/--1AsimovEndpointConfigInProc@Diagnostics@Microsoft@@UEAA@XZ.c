/*
 * XREFs of ??1AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802C5C98
 * Callers:
 *     ??_GAsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802C5D70 (--_GAsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::~AsimovEndpointConfigInProc(
        Microsoft::Diagnostics::AsimovEndpointConfigInProc *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovEndpointConfigInProc *)((char *)this + 120));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovEndpointConfigInProc *)((char *)this + 88));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AsimovEndpointConfigInProc *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IAsimovEndpointConfig::`vftable';
}
