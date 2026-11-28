/*
 * XREFs of ??1IStringInspector@Diagnostics@Microsoft@@UEAA@XZ @ 0x18030B310
 * Callers:
 *     ??_GRegexInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18030B410 (--_GRegexInspector@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::IStringInspector::~IStringInspector(
        Microsoft::Diagnostics::IStringInspector *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IStringInspector::`vftable';
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::IStringInspector *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IInspector::`vftable';
}
