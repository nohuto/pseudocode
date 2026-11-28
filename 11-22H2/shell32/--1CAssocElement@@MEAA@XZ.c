/*
 * XREFs of ??1CAssocElement@@MEAA@XZ @ 0x1802AF2A4
 * Callers:
 *     _CAssocShellVerbElement::CAssocShellVerbElement_::_1_::dtor$0 @ 0x18018736D (_CAssocShellVerbElement--CAssocShellVerbElement_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z @ 0x18002BDDC (--$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z.c)
 */

void __fastcall CAssocElement::~CAssocElement(CAssocElement *this)
{
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IQuerySource>((__int64 *)this + 3);
}
