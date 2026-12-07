/*
 * XREFs of ??_GCINIPropSetStg@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CINIPropSetStg@@UEAAKXZ
 * Callees:
 *     ??1CINIPropSetStg@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CINIPropSetStg *__fastcall CINIPropSetStg::`scalar deleting destructor'(CINIPropSetStg *this, char a2)
{
  CINIPropSetStg::~CINIPropSetStg(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
