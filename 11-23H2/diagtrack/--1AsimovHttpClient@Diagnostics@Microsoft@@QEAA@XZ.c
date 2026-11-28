/*
 * XREFs of ??1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x180152E70
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180182970 (-_Destroy@-$_Ref_count_obj2@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x180152EE0 (--1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180152F20 (--1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovHttpClient::~AsimovHttpClient(
        Microsoft::Diagnostics::AsimovHttpClient *this)
{
  __int64 (__fastcall ***v2)(); // rcx

  Microsoft::Diagnostics::HttpSessionManager::~HttpSessionManager((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 1976));
  v2 = (__int64 (__fastcall ***)())*((_QWORD *)this + 246);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 1056));
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 152));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 104));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 72));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 40));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 8));
}
