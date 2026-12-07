/*
 * XREFs of ??_ECAccessibilityDock@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECAccessibilityDock@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CAccessibilityDock@@UEAA@XZ
 */

CAccessibilityDock *__fastcall CAccessibilityDock::`vector deleting destructor'(CAccessibilityDock *this, char a2)
{
  CAccessibilityDock::~CAccessibilityDock(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
