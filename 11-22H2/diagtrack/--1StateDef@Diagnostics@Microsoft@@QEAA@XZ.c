/*
 * XREFs of ??1StateDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801201B4
 * Callers:
 *     _Microsoft::Diagnostics::ScenarioStateModelDef::ParseFromXml_::_1_::dtor$2 @ 0x18034DA22 (_Microsoft--Diagnostics--ScenarioStateModelDef--ParseFromXml_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::StateDef::~StateDef(Microsoft::Diagnostics::StateDef *this)
{
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy((char *)this + 24);
}
