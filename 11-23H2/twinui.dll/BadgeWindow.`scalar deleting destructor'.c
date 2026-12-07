/*
 * XREFs of ??_GBadgeWindow@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindow@@UEAA@XZ
 */

_RTL_CRITICAL_SECTION *__fastcall BadgeWindow::`scalar deleting destructor'(_RTL_CRITICAL_SECTION *this, char a2)
{
  BadgeWindow::~BadgeWindow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
