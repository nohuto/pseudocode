/*
 * XREFs of ??_EBadgeWindowController@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindowController@@UEAA@XZ
 */

BadgeWindowController *__fastcall BadgeWindowController::`vector deleting destructor'(
        BadgeWindowController *this,
        char a2)
{
  BadgeWindowController::~BadgeWindowController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
