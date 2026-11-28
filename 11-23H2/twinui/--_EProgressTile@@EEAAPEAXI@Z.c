/*
 * XREFs of ??_EProgressTile@@EEAAPEAXI@Z @ 0x18038EB70
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProgressTile@@EEAA@XZ @ 0x18038EAAC (--1ProgressTile@@EEAA@XZ.c)
 */

LPVOID *__fastcall ProgressTile::`vector deleting destructor'(LPVOID *this, char a2)
{
  ProgressTile::~ProgressTile(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
