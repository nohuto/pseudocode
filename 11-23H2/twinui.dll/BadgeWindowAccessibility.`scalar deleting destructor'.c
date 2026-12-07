/*
 * XREFs of ??_GBadgeWindowAccessibility@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1BadgeWindowAccessibility@@UEAA@XZ
 */

BadgeWindowAccessibility *__fastcall BadgeWindowAccessibility::`scalar deleting destructor'(
        BadgeWindowAccessibility *this,
        char a2)
{
  BadgeWindowAccessibility::~BadgeWindowAccessibility(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
