/*
 * XREFs of ??1AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016DB00
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1801907F0 (-_Destroy@-$_Ref_count_obj2@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016DB70 (--1BackoffConfig@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016DBB0 (--1HttpSessionManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovHttpClient::~AsimovHttpClient(
        Microsoft::Diagnostics::AsimovHttpClient *this)
{
  std::_Ref_count_base *v2; // rcx

  Microsoft::Diagnostics::HttpSessionManager::~HttpSessionManager((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 1976));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 246);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 1056));
  Microsoft::Diagnostics::BackoffConfig::~BackoffConfig((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 152));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 104));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 72));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 40));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 8));
}
