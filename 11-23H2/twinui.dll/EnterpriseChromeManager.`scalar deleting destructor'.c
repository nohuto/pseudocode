/*
 * XREFs of ??_GEnterpriseChromeManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1EnterpriseChromeManager@@UEAA@XZ
 */

EnterpriseChromeManager *__fastcall EnterpriseChromeManager::`scalar deleting destructor'(
        EnterpriseChromeManager *this,
        char a2)
{
  EnterpriseChromeManager::~EnterpriseChromeManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
