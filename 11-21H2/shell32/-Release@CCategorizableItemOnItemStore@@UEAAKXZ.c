/*
 * XREFs of ?Release@CCategorizableItemOnItemStore@@UEAAKXZ @ 0x18028D630
 * Callers:
 *     CCategorizableItemOnItemStore_Create @ 0x18028F224 (CCategorizableItemOnItemStore_Create.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CCategorizableItemOnItemStore@@AEAA@XZ @ 0x180288E50 (--1CCategorizableItemOnItemStore@@AEAA@XZ.c)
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
