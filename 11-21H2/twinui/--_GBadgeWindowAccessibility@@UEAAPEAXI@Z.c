/*
 * XREFs of ??_GBadgeWindowAccessibility@@UEAAPEAXI@Z @ 0x18020DE60
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindowAccessibility@@UEAA@XZ @ 0x18020DE20 (--1BadgeWindowAccessibility@@UEAA@XZ.c)
 */

BadgeWindowAccessibility *__fastcall BadgeWindowAccessibility::`scalar deleting destructor'(
        BadgeWindowAccessibility *this,
        char a2)
{
  BadgeWindowAccessibility::~BadgeWindowAccessibility(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
