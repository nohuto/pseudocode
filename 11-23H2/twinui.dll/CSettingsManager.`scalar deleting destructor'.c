/*
 * XREFs of ??_GCSettingsManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSettingsManager@@EEAA@XZ
 */

CSettingsManager *__fastcall CSettingsManager::`scalar deleting destructor'(CSettingsManager *this, char a2)
{
  CSettingsManager::~CSettingsManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
