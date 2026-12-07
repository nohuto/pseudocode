/*
 * XREFs of ??_ECStaticPropertyControl@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECStaticPropertyControl@@GBA@EAAPEAXI@Z
 * Callees:
 *     ??1CStaticPropertyControl@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CStaticPropertyControl *__fastcall CStaticPropertyControl::`vector deleting destructor'(
        CStaticPropertyControl *this,
        char a2)
{
  CStaticPropertyControl::~CStaticPropertyControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
