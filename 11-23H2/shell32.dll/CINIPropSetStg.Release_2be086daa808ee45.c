/*
 * XREFs of ?Release@CINIPropSetStg@@UEAAKXZ
 * Callers:
 *     ??1CINIPropStg@@MEAA@XZ
 *     ?Release@CINIPropSetStg@@W7EAAKXZ
 *     ?Release@CINIPropSetStg@@WBA@EAAKXZ
 *     ?Release@CINIPropSetStg@@WBI@EAAKXZ
 *     CINIPropSetStg_CreateInstanceEx
 * Callees:
 *     ??_GCINIPropSetStg@@MEAAPEAXI@Z
 */

__int64 __fastcall CINIPropSetStg::Release(CINIPropSetStg *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    CINIPropSetStg::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
