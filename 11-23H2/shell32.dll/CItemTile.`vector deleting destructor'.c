/*
 * XREFs of ??_ECItemTile@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CItemTile@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CItemTile *__fastcall CItemTile::`vector deleting destructor'(CItemTile *this, char a2)
{
  CItemTile::~CItemTile(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
