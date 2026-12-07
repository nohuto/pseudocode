/*
 * XREFs of ??_EWindowingEnvironmentManager@@UEAAPEAXI@Z
 * Callers:
 *     ??_EWindowingEnvironmentManager@@WEI@EAAPEAXI@Z
 * Callees:
 *     ??1WindowingEnvironmentManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

WindowingEnvironmentManager *__fastcall WindowingEnvironmentManager::`vector deleting destructor'(
        WindowingEnvironmentManager *this,
        char a2)
{
  WindowingEnvironmentManager::~WindowingEnvironmentManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
