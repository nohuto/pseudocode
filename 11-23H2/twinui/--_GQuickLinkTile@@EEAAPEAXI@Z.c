/*
 * XREFs of ??_GQuickLinkTile@@EEAAPEAXI@Z @ 0x18038EBB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1QuickLinkTile@@EEAA@XZ @ 0x18038EB2C (--1QuickLinkTile@@EEAA@XZ.c)
 */

LPVOID *__fastcall QuickLinkTile::`scalar deleting destructor'(LPVOID *this, char a2)
{
  QuickLinkTile::~QuickLinkTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
