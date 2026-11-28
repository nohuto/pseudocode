/*
 * XREFs of ??_GBadgeWindow@@UEAAPEAXI@Z @ 0x180221290
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindow@@UEAA@XZ @ 0x1802211F8 (--1BadgeWindow@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall BadgeWindow::`scalar deleting destructor'(_RTL_CRITICAL_SECTION *this, char a2)
{
  BadgeWindow::~BadgeWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
