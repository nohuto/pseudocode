/*
 * XREFs of ??_GCViewSlider@@UEAAPEAXI@Z
 * Callers:
 *     ?Release@CViewSlider@@QEAAKXZ
 * Callees:
 *     ??1CViewSlider@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CViewSlider *__fastcall CViewSlider::`scalar deleting destructor'(CViewSlider *this, char a2)
{
  CViewSlider::~CViewSlider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
