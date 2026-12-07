/*
 * XREFs of ??_ECInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Input::CInputTouchPadHapticSignalsIntensity *__fastcall SystemSettings::Input::CInputTouchPadHapticSignalsIntensity::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadHapticSignalsIntensity *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadHapticSignalsIntensity::~CInputTouchPadHapticSignalsIntensity(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
