/*
 * XREFs of ?Release@CFilterWorkerItem@@UEAAKXZ @ 0x180429B50
 * Callers:
 *     CFilterWorkerItem_CreateInstance @ 0x18042B980 (CFilterWorkerItem_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z @ 0x1800E1F78 (--$SafeRelease@UIFilterCondition@@@@YAXPEAPEAUIFilterCondition@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CFilterWorkerItem::Release(CFilterWorkerItem *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CFilterWorkerItem::`vftable';
    SafeRelease<IFilterCondition>((__int64 *)this + 3);
    operator delete(this);
  }
  return v2;
}
