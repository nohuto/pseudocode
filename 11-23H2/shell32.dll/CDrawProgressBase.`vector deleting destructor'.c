/*
 * XREFs of ??_ECDrawProgressBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDrawProgressBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDrawProgressBase *__fastcall CDrawProgressBase::`vector deleting destructor'(CDrawProgressBase *this, char a2)
{
  CDrawProgressBase::~CDrawProgressBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
