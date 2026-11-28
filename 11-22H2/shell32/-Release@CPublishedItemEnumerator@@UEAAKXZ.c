/*
 * XREFs of ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x1804339E0
 * Callers:
 *     ?Release@CPublishedItemEnumerator@@W7EAAKXZ @ 0x1801749D0 (-Release@CPublishedItemEnumerator@@W7EAAKXZ.c)
 *     ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x180431EB0 (-EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishedItemEnumerator@@AEAA@XZ @ 0x1804318E0 (--1CPublishedItemEnumerator@@AEAA@XZ.c)
 */

__int64 __fastcall CPublishedItemEnumerator::Release(CPublishedItemEnumerator *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CPublishedItemEnumerator::~CPublishedItemEnumerator(this);
    operator delete(this);
  }
  return v2;
}
