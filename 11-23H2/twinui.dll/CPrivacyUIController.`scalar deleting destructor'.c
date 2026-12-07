/*
 * XREFs of ??_GCPrivacyUIController@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPrivacyUIController@@EEAA@XZ
 */

CPrivacyUIController *__fastcall CPrivacyUIController::`scalar deleting destructor'(
        CPrivacyUIController *this,
        char a2)
{
  CPrivacyUIController::~CPrivacyUIController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
