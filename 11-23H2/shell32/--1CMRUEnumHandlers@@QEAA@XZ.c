/*
 * XREFs of ??1CMRUEnumHandlers@@QEAA@XZ @ 0x1802AF134
 * Callers:
 *     _CAssocProgidElement::_GetUserChoice_::_1_::dtor$0 @ 0x180187DA0 (_CAssocProgidElement--_GetUserChoice_--_1_--dtor$0.c)
 *     _CAssocHandler::IsInMRU_::_1_::dtor$0 @ 0x18033CA0D (_CAssocHandler--IsInMRU_--_1_--dtor$0.c)
 * Callees:
 *     FreeMRUList @ 0x1801E04FC (FreeMRUList.c)
 */

void __fastcall CMRUEnumHandlers::~CMRUEnumHandlers(CMRUEnumHandlers *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
    FreeMRUList(v1);
}
