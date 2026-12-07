/*
 * XREFs of ??_GCDrawPercentFull@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDrawProgressBase@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDrawPercentFull *__fastcall CDrawPercentFull::`scalar deleting destructor'(CDrawPercentFull *this, char a2)
{
  CDrawProgressBase::~CDrawProgressBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
