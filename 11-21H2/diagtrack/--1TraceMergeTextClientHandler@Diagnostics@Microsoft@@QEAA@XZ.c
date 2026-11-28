/*
 * XREFs of ??1TraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAA@XZ @ 0x18025CC8C
 * Callers:
 *     ??R?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@QEBAXPEAVTraceMergeTextClientHandler@Diagnostics@Microsoft@@@Z @ 0x18025D0F4 (--R-$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@QEBAXPEAVTraceMerg.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::~TraceMergeTextClientHandler(
        Microsoft::Diagnostics::TraceMergeTextClientHandler *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::TraceMergeTextClientHandler *)((char *)this + 80));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::TraceMergeTextClientHandler *)((char *)this + 48));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::TraceMergeTextClientHandler *)((char *)this + 8));
}
