/*
 * XREFs of ??_EScreenManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ScreenManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ScreenManager *__fastcall ScreenManager::`vector deleting destructor'(ScreenManager *this, char a2)
{
  ScreenManager::~ScreenManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
