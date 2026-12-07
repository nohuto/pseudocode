/*
 * XREFs of ?Release@CRelatedItem@@UEAAKXZ
 * Callers:
 *     ?s_CreateInstance@CRelatedItem@@SAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CRelatedItem::Release(CRelatedItem *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRelatedItem::`vftable';
    SafeRelease<IShellItem>((__int64 *)this + 2);
    operator delete(this);
  }
  return v2;
}
