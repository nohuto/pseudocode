/*
 * XREFs of ?Release@CCategorizableItemOnItemStore@@UEAAKXZ
 * Callers:
 *     CCategorizableItemOnItemStore_Create
 * Callees:
 *     ??1CCategorizableItemOnItemStore@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CCategorizableItemOnItemStore::Release(CCategorizableItemOnItemStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CCategorizableItemOnItemStore::~CCategorizableItemOnItemStore(this);
    operator delete(this);
  }
  return v2;
}
