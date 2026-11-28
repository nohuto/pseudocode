/*
 * XREFs of ??_GCSettingsManager@@EEAAPEAXI@Z @ 0x1801DB6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSettingsManager@@EEAA@XZ @ 0x1801DB680 (--1CSettingsManager@@EEAA@XZ.c)
 */

CSettingsManager *__fastcall CSettingsManager::`scalar deleting destructor'(CSettingsManager *this, char a2)
{
  CSettingsManager::~CSettingsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
