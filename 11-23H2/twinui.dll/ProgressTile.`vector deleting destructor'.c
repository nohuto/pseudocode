/*
 * XREFs of ??_EProgressTile@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ProgressTile@@EEAA@XZ
 */

LPVOID *__fastcall ProgressTile::`vector deleting destructor'(LPVOID *this, char a2)
{
  ProgressTile::~ProgressTile(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
