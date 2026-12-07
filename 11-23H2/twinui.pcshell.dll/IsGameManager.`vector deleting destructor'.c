/*
 * XREFs of ??_EIsGameManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1IsGameManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

IsGameManager *__fastcall IsGameManager::`vector deleting destructor'(IsGameManager *this, char a2)
{
  IsGameManager::~IsGameManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
