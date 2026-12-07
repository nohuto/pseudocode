/*
 * XREFs of ??_GChromeManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ChromeManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ChromeManager *__fastcall ChromeManager::`scalar deleting destructor'(ChromeManager *this, char a2)
{
  ChromeManager::~ChromeManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
