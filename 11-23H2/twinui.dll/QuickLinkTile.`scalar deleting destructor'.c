/*
 * XREFs of ??_GQuickLinkTile@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1QuickLinkTile@@EEAA@XZ
 */

LPVOID *__fastcall QuickLinkTile::`scalar deleting destructor'(LPVOID *this, char a2)
{
  QuickLinkTile::~QuickLinkTile(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
