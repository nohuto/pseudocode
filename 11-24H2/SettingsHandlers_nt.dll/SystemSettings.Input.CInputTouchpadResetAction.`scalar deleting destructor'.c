/*
 * XREFs of ??_GCInputTouchpadResetAction@Input@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputTouchpadResetAction@Input@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Input::CInputTouchpadResetAction::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::Input::CInputTouchpadResetAction::~CInputTouchpadResetAction(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
