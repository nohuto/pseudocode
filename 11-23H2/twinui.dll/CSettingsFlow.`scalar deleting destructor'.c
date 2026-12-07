/*
 * XREFs of ??_GCSettingsFlow@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECSettingsFlow@@OBI@EAAPEAXI@Z
 * Callees:
 *     ??1CSettingsFlow@@MEAA@XZ
 */

CSettingsFlow *__fastcall CSettingsFlow::`scalar deleting destructor'(CSettingsFlow *this, char a2)
{
  CSettingsFlow::~CSettingsFlow(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
