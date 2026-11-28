/*
 * XREFs of ??_GCInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801FD520
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAA@XZ @ 0x1801FCDAC (--1CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadZoomSensitivity *__fastcall SystemSettings::Input::CInputTouchPadZoomSensitivity::`scalar deleting destructor'(
        SystemSettings::Input::CInputTouchPadZoomSensitivity *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadZoomSensitivity::~CInputTouchPadZoomSensitivity(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
