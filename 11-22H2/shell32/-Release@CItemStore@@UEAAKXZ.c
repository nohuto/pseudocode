/*
 * XREFs of ?Release@CItemStore@@UEAAKXZ @ 0x180492D70
 * Callers:
 *     ?Release@CItemStore@@W7EAAKXZ @ 0x180176690 (-Release@CItemStore@@W7EAAKXZ.c)
 *     ?Release@CItemStore@@WBA@EAAKXZ @ 0x1801766B0 (-Release@CItemStore@@WBA@EAAKXZ.c)
 *     CItemStore_CreateInstance @ 0x1804937E0 (CItemStore_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CItemStore@@AEAA@XZ @ 0x180490288 (--1CItemStore@@AEAA@XZ.c)
 */

__int64 __fastcall CItemStore::Release(CItemStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CItemStore::~CItemStore(this);
    operator delete(this);
  }
  return v2;
}
