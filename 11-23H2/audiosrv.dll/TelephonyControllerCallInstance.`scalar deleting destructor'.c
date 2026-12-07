/*
 * XREFs of ??_GTelephonyControllerCallInstance@@MEAAPEAXI@Z
 * Callers:
 *     ??_ETelephonyControllerCallInstance@@O7EAAPEAXI@Z
 * Callees:
 *     ??1TelephonyControllerCallInstance@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

TelephonyControllerCallInstance *__fastcall TelephonyControllerCallInstance::`scalar deleting destructor'(
        TelephonyControllerCallInstance *this,
        char a2)
{
  TelephonyControllerCallInstance::~TelephonyControllerCallInstance(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
