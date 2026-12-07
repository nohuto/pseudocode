/*
 * XREFs of ??_GAutoPlayTile@@UEAAPEAXI@Z
 * Callers:
 *     ??_EAutoPlayTile@@WBHA@EAAPEAXI@Z
 * Callees:
 *     ??1AutoPlayTile@@UEAA@XZ
 */

AutoPlayTile *__fastcall AutoPlayTile::`scalar deleting destructor'(AutoPlayTile *this, char a2)
{
  AutoPlayTile::~AutoPlayTile(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
