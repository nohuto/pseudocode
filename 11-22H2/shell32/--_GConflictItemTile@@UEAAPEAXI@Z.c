/*
 * XREFs of ??_GConflictItemTile@@UEAAPEAXI@Z @ 0x1803F52E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1ConflictItemTile@@UEAA@XZ @ 0x1803F4F20 (--1ConflictItemTile@@UEAA@XZ.c)
 */

ConflictItemTile *__fastcall ConflictItemTile::`scalar deleting destructor'(ConflictItemTile *this, char a2)
{
  ConflictItemTile::~ConflictItemTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
