/*
 * XREFs of ??_GCINIPropStg@@MEAAPEAXI@Z
 * Callers:
 *     ?Release@CINIPropStg@@UEAAKXZ
 * Callees:
 *     ??1CINIPropStg@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CINIPropStg *__fastcall CINIPropStg::`scalar deleting destructor'(CINIPropStg *this, char a2)
{
  CINIPropStg::~CINIPropStg(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
