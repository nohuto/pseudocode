/*
 * XREFs of ??_ECReadingPaneCallback@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECReadingPaneCallback@@W7EAAPEAXI@Z
 *     ?Release@CReadingPaneCallback@@UEAAKXZ
 * Callees:
 *     ??1CReadingPaneCallback@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CReadingPaneCallback *__fastcall CReadingPaneCallback::`vector deleting destructor'(
        CReadingPaneCallback *this,
        char a2)
{
  CReadingPaneCallback::~CReadingPaneCallback(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
