/*
 * XREFs of ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800562CC
 * Callers:
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x180055E0C (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 *     ??1HttpSession@Diagnostics@Microsoft@@QEAA@XZ @ 0x18011FC60 (--1HttpSession@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _lambda_1e3972abfebc094de8eb5380aac5aab5_::operator() @ 0x1802E44B4 (_lambda_1e3972abfebc094de8eb5380aac5aab5_--operator().c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$0 @ 0x18034A4F9 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$1 @ 0x18034A50B (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$1.c)
 *     __lambda_1e3972abfebc094de8eb5380aac5aab5_::operator()_::_1_::dtor$0 @ 0x180369D18 (__lambda_1e3972abfebc094de8eb5380aac5aab5_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProxyOptions::~ProxyOptions(Microsoft::Diagnostics::ProxyOptions *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ProxyOptions *)((char *)this + 72));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ProxyOptions *)((char *)this + 40));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
