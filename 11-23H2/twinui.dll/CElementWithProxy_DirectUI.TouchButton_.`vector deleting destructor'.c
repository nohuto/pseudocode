/*
 * XREFs of ??_E?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAA@XZ
 */

CSafeElementProxy **__fastcall CElementWithProxy<DirectUI::TouchButton>::`vector deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)a1);
  }
  return a1;
}
