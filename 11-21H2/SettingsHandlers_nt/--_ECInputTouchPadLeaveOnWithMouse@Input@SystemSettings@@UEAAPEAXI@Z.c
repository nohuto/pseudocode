/*
 * XREFs of ??_ECInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAAPEAXI@Z @ 0x180173020
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA@XZ @ 0x1801726AC (--1CInputTouchPadLeaveOnWithMouse@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *__fastcall SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchPadLeaveOnWithMouse *this,
        char a2)
{
  SystemSettings::Input::CInputTouchPadLeaveOnWithMouse::~CInputTouchPadLeaveOnWithMouse(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
