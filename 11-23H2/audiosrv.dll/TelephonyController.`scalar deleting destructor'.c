/*
 * XREFs of ??_GTelephonyController@@MEAAPEAXI@Z
 * Callers:
 *     ??_ETelephonyController@@O7EAAPEAXI@Z
 * Callees:
 *     ??1TelephonyController@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

TelephonyController *__fastcall TelephonyController::`scalar deleting destructor'(TelephonyController *this, char a2)
{
  TelephonyController::~TelephonyController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
