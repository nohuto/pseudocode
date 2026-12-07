/*
 * XREFs of ??_ECInfoBar@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInfoBar@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CInfoBar *__fastcall CInfoBar::`vector deleting destructor'(CInfoBar *this, char a2)
{
  CInfoBar::~CInfoBar(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
