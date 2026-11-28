/*
 * XREFs of ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FDC48
 * Callers:
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x1800FD63C (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 *     ??1HttpSession@Diagnostics@Microsoft@@QEAA@XZ @ 0x180168C2C (--1HttpSession@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __lambda_773e7327a89b067f23058d22c168d4ca_::operator()_::_1_::dtor$0 @ 0x1803152D3 (__lambda_773e7327a89b067f23058d22c168d4ca_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$0 @ 0x18031573E (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$1 @ 0x180315750 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$1.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProxyOptions::~ProxyOptions(Microsoft::Diagnostics::ProxyOptions *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ProxyOptions *)((char *)this + 72));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ProxyOptions *)((char *)this + 40));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
