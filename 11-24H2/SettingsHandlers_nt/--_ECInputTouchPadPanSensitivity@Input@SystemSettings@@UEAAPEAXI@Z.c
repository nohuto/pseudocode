/*
 * XREFs of ??_ECInputTouchPadPanSensitivity@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801FD220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadPanSensitivity@Input@SystemSettings@@UEAA@XZ @ 0x1801FC698 (--1CInputTouchPadPanSensitivity@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadPanSensitivity *__fastcall SystemSettings::Input::CInputTouchPadPanSensitivity::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadPanSensitivity *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadPanSensitivity::~CInputTouchPadPanSensitivity(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
