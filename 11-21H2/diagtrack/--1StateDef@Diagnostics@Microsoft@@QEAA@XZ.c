/*
 * XREFs of ??1StateDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180169548
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromXml_::_1_::dtor$2 @ 0x180313515 (_Microsoft--Diagnostics--ScenarioStateModelDef--ParseFromXml_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::StateDef::~StateDef(Microsoft::Diagnostics::StateDef *this)
{
  std::vector<JsonIterator>::_Tidy((__int64)this + 24);
}
