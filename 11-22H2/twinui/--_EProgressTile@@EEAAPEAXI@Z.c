/*
 * XREFs of ??_EProgressTile@@EEAAPEAXI@Z @ 0x18038F0E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProgressTile@@EEAA@XZ @ 0x18038F01C (--1ProgressTile@@EEAA@XZ.c)
 */

LPVOID *__fastcall ProgressTile::`vector deleting destructor'(LPVOID *this, char a2)
{
  ProgressTile::~ProgressTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
