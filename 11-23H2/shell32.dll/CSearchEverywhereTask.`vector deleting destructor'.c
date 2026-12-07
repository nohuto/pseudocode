/*
 * XREFs of ??_ECSearchEverywhereTask@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUICommandObject@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSearchEverywhereTask *__fastcall CSearchEverywhereTask::`vector deleting destructor'(
        CSearchEverywhereTask *this,
        char a2)
{
  CUICommandObject::~CUICommandObject(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
