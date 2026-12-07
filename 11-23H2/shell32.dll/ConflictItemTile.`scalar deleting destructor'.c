/*
 * XREFs of ??_GConflictItemTile@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ConflictItemTile@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ConflictItemTile *__fastcall ConflictItemTile::`scalar deleting destructor'(ConflictItemTile *this, char a2)
{
  ConflictItemTile::~ConflictItemTile(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
