/*
 * XREFs of ??1CMRUEnumHandlers@@QEAA@XZ @ 0x18026C2C8
 * Callers:
 *     _CAssocProgidElement::_GetUserChoice_::_1_::dtor$0 @ 0x180150C7C (_CAssocProgidElement--_GetUserChoice_--_1_--dtor$0.c)
 *     _CEnumHandlers::CEnumHandlers_::_1_::dtor$5 @ 0x1802E76FF (_CEnumHandlers--CEnumHandlers_--_1_--dtor$5.c)
 *     _CAssocHandler::IsInMRU_::_1_::dtor$0 @ 0x1802EA3D1 (_CAssocHandler--IsInMRU_--_1_--dtor$0.c)
 * Callees:
 *     FreeMRUList @ 0x1805DEAB8 (FreeMRUList.c)
 */

void __fastcall CMRUEnumHandlers::~CMRUEnumHandlers(CMRUEnumHandlers *this)
{
  if ( *(_QWORD *)this )
    FreeMRUList();
}
