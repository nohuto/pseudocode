/*
 * XREFs of ?Release@CCategorizableItemOnItemStore@@UEAAKXZ @ 0x1802DC350
 * Callers:
 *     CCategorizableItemOnItemStore_Create @ 0x1802DDF04 (CCategorizableItemOnItemStore_Create.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CCategorizableItemOnItemStore@@AEAA@XZ @ 0x1802D7BBC (--1CCategorizableItemOnItemStore@@AEAA@XZ.c)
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
