/*
 * XREFs of ??1CMRUEnumHandlers@@QEAA@XZ
 * Callers:
 *     _CAssocHandler::IsInMRU_::_1_::dtor$0
 *     _CAssocProgidElement::_GetUserChoice_::_1_::dtor$0
 * Callees:
 *     FreeMRUList
 */

void __fastcall CMRUEnumHandlers::~CMRUEnumHandlers(CMRUEnumHandlers *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
  {
    FreeMRUList(v1);
  }
}
