/*
 * XREFs of ?Release@CINIPropStg@@UEAAKXZ
 * Callers:
 *     ?Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z
 * Callees:
 *     ??_GCINIPropStg@@MEAAPEAXI@Z
 */

__int64 __fastcall CINIPropStg::Release(CINIPropStg *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
  {
    CINIPropStg::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
