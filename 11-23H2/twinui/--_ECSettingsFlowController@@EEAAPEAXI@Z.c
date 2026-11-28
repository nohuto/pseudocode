/*
 * XREFs of ??_ECSettingsFlowController@@EEAAPEAXI@Z @ 0x180075590
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSettingsFlowController@@EEAA@XZ @ 0x180075634 (--1CSettingsFlowController@@EEAA@XZ.c)
 */

CSettingsFlowController *__fastcall CSettingsFlowController::`vector deleting destructor'(
        CSettingsFlowController *this,
        char a2)
{
  CSettingsFlowController::~CSettingsFlowController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
