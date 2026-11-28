/*
 * XREFs of ??_GCSettingsFlow@@MEAAPEAXI@Z @ 0x18007C480
 * Callers:
 *     ??_ECSettingsFlow@@OBI@EAAPEAXI@Z @ 0x1800F2220 (--_ECSettingsFlow@@OBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSettingsFlow@@MEAA@XZ @ 0x18007C4C0 (--1CSettingsFlow@@MEAA@XZ.c)
 */

CSettingsFlow *__fastcall CSettingsFlow::`scalar deleting destructor'(CSettingsFlow *this, char a2)
{
  CSettingsFlow::~CSettingsFlow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
