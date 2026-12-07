/*
 * XREFs of ??_GCDelayedTileActivation@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelayedTileActivation@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CDelayedTileActivation *__fastcall CDelayedTileActivation::`scalar deleting destructor'(
        CDelayedTileActivation *this,
        char a2)
{
  CDelayedTileActivation::~CDelayedTileActivation(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
