/*
 * XREFs of ??1CAssocElement@@MEAA@XZ
 * Callers:
 *     _CAssocShellVerbElement::CAssocShellVerbElement_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z
 */

void __fastcall CAssocElement::~CAssocElement(CAssocElement *this)
{
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IQuerySource>((__int64 *)this + 3);
}
