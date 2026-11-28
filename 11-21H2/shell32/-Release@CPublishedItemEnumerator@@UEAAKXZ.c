/*
 * XREFs of ?Release@CPublishedItemEnumerator@@UEAAKXZ @ 0x1803B24F0
 * Callers:
 *     ?Release@CPublishedItemEnumerator@@W7EAAKXZ @ 0x18013F6A0 (-Release@CPublishedItemEnumerator@@W7EAAKXZ.c)
 *     ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803B09B0 (-EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPublishedItemEnumerator@@AEAA@XZ @ 0x1803B03EC (--1CPublishedItemEnumerator@@AEAA@XZ.c)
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
