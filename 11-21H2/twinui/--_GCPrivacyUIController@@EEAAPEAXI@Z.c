/*
 * XREFs of ??_GCPrivacyUIController@@EEAAPEAXI@Z @ 0x1803EDCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPrivacyUIController@@EEAA@XZ @ 0x1803ED8BC (--1CPrivacyUIController@@EEAA@XZ.c)
 */

CPrivacyUIController *__fastcall CPrivacyUIController::`scalar deleting destructor'(
        CPrivacyUIController *this,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  CPrivacyUIController::~CPrivacyUIController(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
