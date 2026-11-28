/*
 * XREFs of ??_ECAccessibilityDock@@UEAAPEAXI@Z @ 0x180012B38
 * Callers:
 *     ??_ECAccessibilityDock@@WBI@EAAPEAXI@Z @ 0x1800BBC90 (--_ECAccessibilityDock@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CAccessibilityDock@@UEAA@XZ @ 0x180012B78 (--1CAccessibilityDock@@UEAA@XZ.c)
 */

CAccessibilityDock *__fastcall CAccessibilityDock::`vector deleting destructor'(CAccessibilityDock *this, char a2)
{
  CAccessibilityDock::~CAccessibilityDock(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
