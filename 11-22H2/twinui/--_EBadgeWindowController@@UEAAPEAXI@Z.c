/*
 * XREFs of ??_EBadgeWindowController@@UEAAPEAXI@Z @ 0x1802243C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindowController@@UEAA@XZ @ 0x180224028 (--1BadgeWindowController@@UEAA@XZ.c)
 */

BadgeWindowController *__fastcall BadgeWindowController::`vector deleting destructor'(
        BadgeWindowController *this,
        char a2)
{
  BadgeWindowController::~BadgeWindowController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
