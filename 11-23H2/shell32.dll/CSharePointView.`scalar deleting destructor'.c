/*
 * XREFs of ??_GCSharePointView@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECSharePointView@@GEI@EAAPEAXI@Z
 *     ?Release@CSharePointView@@UEAAKXZ
 * Callees:
 *     ??1CSharePointView@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSharePointView *__fastcall CSharePointView::`scalar deleting destructor'(CSharePointView *this, char a2)
{
  CSharePointView::~CSharePointView(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
