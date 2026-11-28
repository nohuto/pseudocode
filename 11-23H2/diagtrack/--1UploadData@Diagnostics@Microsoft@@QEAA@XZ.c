/*
 * XREFs of ??1UploadData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EB90C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventSerializer::WriteEventToDatabase_::_1_::dtor$0 @ 0x1803460E0 (_Microsoft--Diagnostics--AsimovEventSerializer--WriteEventToDatabase_--_1_--dtor$0.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UploadData::~UploadData(char **this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 5));
  std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>(this + 1);
}
